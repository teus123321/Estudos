#ifndef ARVORE_AVL_H
#define ARVORE_AVL_H

#include <stdio.h>
#include <stdlib.h>

typedef struct noAVL {
	int valor;
	int altura;
	struct noAVL *esquerda;
	struct noAVL *direita;
}noAVL;

int altura(noAVL *no){
	if(no == NULL){
		return -1;
	}
	return no->altura;
}

int fatorBalanceamento(noAVL *no){
	if(no == NULL){
		return 0;
	}
	return altura(no->direita) - altura(no->esquerda);
}

void atualizaAltura(noAVL *no){
	int he = altura(no->esquerda);
	int hd = altura(no->direita);
	no->altura = 1+(he > hd ? he : hd);
}

noAVL *rotacaoEsquerda(noAVL *no){
	noAVL *y = no->direita;
	noAVL *z = y->esquerda;

	y->esquerda = no;
	no->direita = z;
	
	atualizaAltura(no);
	atualizaAltura(y);

	return y;
}

noAVL *rotacaoDireita(noAVL *no){
	noAVL *y = no->esquerda;
	noAVL *z = y->direita;

	y->direita = no;
	no->esquerda = z;

	atualizaAltura(no);
	atualizaAltura(y);

	return y;
}

noAVL *inserir(noAVL *no, int valor){
	if(no == NULL){
		noAVL *novo = (noAVL *) malloc(sizeof(noAVL));
		novo->valor = valor;
		novo->altura = 0;
		novo->direita = NULL;
		novo->esquerda = NULL;
		return novo;
	}
	if(valor < no->valor){
		no->esquerda = inserir(no->esquerda, valor);
	}else if(valor > no->valor){
		no->direita = inserir(no->direita, valor);
	}else return no;
	atualizaAltura(no);
	int fb = fatorBalanceamento(no);
	if(fb > 1 && valor > raiz->direita->valor){
		return rotacaoEsquerda(no);
	}
	if(fb < -1 && valor < raiz->esquerda->valor){
		return rotacaoDireita(no);
	}
	if(fb > 1 && valor < raiz->dado->valor){
		raiz->direita = rotacaoDireita(no->direita);
		return rotacaoEsquerda(no);
	}
	if(fb < -1 && valor > raiz->esquerda->valor){
		raiz->esquerda = rotacaoEsquerda(no->esquerda);
		return rotacaoDireita(no);
	}
	return no;
}

noAVL *menor(noAVL *no){
	if(no->esquerda != NULL){
		no = no->esquerda;
	}
	returno no;
}

noAVl *removerNo(noAVL *no, int numero){
	if(no == NULL){
		return NULL;
	}
	if(numero < no->valor){
		no->esquerdo = removerNo(no->esquerdo, numero);
	}else if(numero > no->valor){
		no->direito = removerNo(no->direito, numero);
	}else{
		
	}
}



#endif
