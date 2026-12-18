//
// Created by mateu on 29/11/2026.
//
#ifndef UNTITLED_LISTADUPLA_H
#define UNTITLED_LISTADUPLA_H
#include <stdio.h>
#include <stdlib.h>

typedef struct No{
    int numero;
    struct No *proximo;
    struct No *anterior;
}No;

typedef struct {
    No *primeiro;
    No *ultimo;
}Lista;

void iniciarLista(Lista *lista) {
    lista->primeiro = NULL;
    lista->ultimo = NULL;
}

void inserirNaLista(Lista *lista, int numero) {
    No *novaLista = (No *) malloc(sizeof(No));
    novaLista->numero = numero;
    novaLista->proximo = NULL;
    if (lista->ultimo == NULL) {
        lista->primeiro = novaLista;
    } else {
        lista->ultimo->proximo = novaLista;
    }
    novaLista->anterior = lista->ultimo;
    lista->ultimo = novaLista;
}

void imprimirLista(Lista *lista) {
    No *atual = lista->primeiro;
    printf("[");
    while (atual != NULL) {
        printf("%d,", atual->numero);
        atual = atual->proximo;
    }
    printf("]\n");
}

Lista *pilhaLista(Lista *lista){
    No *aux = lista->ultimo;
    int flag = 0;
    while(!flag){
        No *deletar = aux;
        aux = aux->anterior;
        aux->proximo = NULL;
        lista->ultimo = aux;
        free(deletar);
        flag = 1;
    }
    return lista;
}

#endif //UNTITLED_LISTADUPLA_H
