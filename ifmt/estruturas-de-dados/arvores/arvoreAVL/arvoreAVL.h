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

#endif
