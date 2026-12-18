//
// Created by mateu on 10/12/2026.
//
// link for learn : https://www.sokolonski.com.br/estruturas/EstruturasDeDados09ArvoresBinarias.pdf
#ifndef UNTITLED_ARVOREBINARIA_H
#define UNTITLED_ARVOREBINARIA_H
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
} No;

No *novoNo (int valor) {
    No *dado = (No *) malloc(sizeof(No));
    dado->valor = valor;
    dado->direita = NULL;
    dado->esquerda = NULL;
    return dado;
}

int altura(No *raiz) {
    if (raiz == NULL) {
        return -1;
    }
    int h_esquerda = altura(raiz->esquerda);
    int h_direita = altura(raiz->direita);
    if (h_esquerda > h_direita) {
        return h_esquerda + 1;
    }
    return h_direita + 1;
}

No *buscar (No *raiz, int valor) {
    if (raiz == NULL) {
        return NULL;
    }
    if (valor == raiz->valor) {
        return raiz;
    }
    if (valor < raiz->valor) {
        return buscar(raiz->esquerda, valor);
    }
    return buscar(raiz->direita, valor);
}

No *inserir(No *raiz, int valor) {
    if (raiz == NULL) {
        return novoNo(valor);
    }
    if (valor < raiz->valor) {
        raiz->esquerda = inserir(raiz->esquerda, valor);
    }else if (valor > raiz->valor) {
        raiz->direita = inserir(raiz->direita, valor);
    }
    //valor == raiz->valor: ignorar
    return raiz;
}

No *menorNo (No *raiz){
    while(raiz->esquerda != NULL){
        raiz = raiz->esquerda;
    }
    return raiz;
}

No *maiorNo (No *raiz){
    while(raiz->direita != NULL){
        raiz = raiz->direita;
    }
    return raiz;
}

No *remover(No *raiz, int valor){
    if(raiz == NULL){
        return NULL;
    }
    if(valor < raiz->valor){
        raiz->esquerda = remover(raiz->esquerda, valor);
    }else if(valor > raiz->valor){
        raiz->direita = remover(raiz->direita, valor);
    } else {
        // encontrou o valor
        if(raiz->esquerda == NULL){
                No *t = raiz->direita;
                free(raiz);
                return t;
        }
        if (raiz->direita == NULL){
                No *t = raiz->esquerda;
                free(raiz);
                return t;
        }
        No *suc = menorNo(raiz->direita;
        raiz->valor = suc->valor;
        raiz->direita = remover(raiz->direita, suc->valor);
    }
    return raiz;
}

void preOrdem(No *raiz){
    if (raiz == NULL){
        return;
    }
    printf("d", raiz->valor);
    preOrdem(raiz->esquerda);
    preOrdem(raiz->direita);
}

void emOrdem(No *raiz){
    if(raiz == NULL){
        return;
    }
    emOrdem(raiz->esquerda);
    printf("d", raiz->valor);
    emOrdem(raiz->direita);
}

void posOrdem(No *raiz){
    if(raiz == NULL){
        return;
    }
    posOrdem(raiz->esquerda);
    posOrdem(raiz->direita);
    printf("d", raiz->valor);
}
//enviar git
#endif //UNTITLED_ARVOREBINARIA_H
