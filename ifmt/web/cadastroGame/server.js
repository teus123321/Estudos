const express = require('express');
const app = express();

app.use(express.json());
app.use(express.static(__dirname + "/public"));

let armazenarJogos = [
    { id: 1, nome: "Minecraft" }
];

let proximoId = 2;

// Listar todos os jogos
app.get("/jogos", (req, res) => {
    res.status(200).json(armazenarJogos);
});

// Buscar um jogo
app.get("/jogo/:id", (req, res) => {
    const id = Number(req.params.id);

    const jogo = armazenarJogos.find(jogo => jogo.id === id);

    if (!jogo) {
        return res.status(404).json({ erro: "Jogo não encontrado" });
    }

    res.status(200).json(jogo);
});

// Cadastrar um jogo
app.post("/dados/postar", (req, res) => {
    const { nome } = req.body;

    const novoJogo = { id: proximoId++, nome };

    armazenarJogos.push(novoJogo);

    res.status(201).json(novoJogo);
});

// Atualizar um jogo
app.put("/jogo/:id", (req, res) => {
    const id = Number(req.params.id);

    const jogo = armazenarJogos.find(jogo => jogo.id === id);

    if (!jogo) {
        return res.status(404).json({ erro: "Jogo não encontrado" });
    }

    jogo.nome = req.body.nome;

    res.status(200).json(jogo);
});

// Excluir um jogo
app.delete("/itens/delete/:id", (req, res) => {
    const id = Number(req.params.id);

    const jogo = armazenarJogos.find(jogo => jogo.id === id);

    if (!jogo) {
        return res.status(404).json({ erro: "Jogo não encontrado" });
    }

    armazenarJogos = armazenarJogos.filter(jogo => jogo.id !== id);

    res.status(200).json({ mensagem: "Jogo removido!" });
});

app.listen(3000, () => {
    console.log("Servidor rodando na porta 3000");
});