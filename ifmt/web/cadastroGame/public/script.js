// Listar jogos
async function listar() {

    const resposta = await fetch("/jogos");
    const jogos = await resposta.json();

    const lista = document.getElementById("lista");

    lista.innerHTML = "";

    jogos.forEach(jogo => {

        const li = document.createElement("li");

        li.textContent = jogo.id + " - " + jogo.nome;

        li.innerHTML += `
            <button class="editar" onclick="editar(${jogo.id})">
                Editar
            </button>

            <button class="excluir" onclick="excluir(${jogo.id})">
                Excluir
            </button>
        `;

        lista.appendChild(li);
    });
}

// Cadastrar jogo
async function cadastrar() {

    const nome = document.getElementById("nome").value;

    if (!nome.trim()) {
        alert("Digite o nome do jogo");
        return;
    }

    const resposta = await fetch("/dados/postar", {
        method: "POST",
        headers: {
            "Content-Type": "application/json"
        },
        body: JSON.stringify({ nome })
    });

    if (!resposta.ok) {
        alert("Erro ao cadastrar");
        return;
    }

    document.getElementById("nome").value = "";

    listar();
}

// Editar jogo
async function editar(id) {

    const nome = prompt("Digite o novo nome:");

    if (!nome || !nome.trim()) {
        return;
    }

    const resposta = await fetch("/jogo/" + id, {
        method: "PUT",
        headers: {
            "Content-Type": "application/json"
        },
        body: JSON.stringify({ nome })
    });

    if (!resposta.ok) {
        alert("Erro ao editar");
        return;
    }

    listar();
}

// Excluir jogo
async function excluir(id) {

    const resposta = await fetch("/itens/delete/" + id, {
        method: "DELETE"
    });

    if (!resposta.ok) {
        alert("Erro ao excluir");
        return;
    }

    listar();
}

// Executa quando a página abre
listar();