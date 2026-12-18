//
// Created by Usuário on 05/12/2026.
//
#ifndef UNTITLED1_MERGELIST_H
#define UNTITLED1_MERGELIST_H
#include  "mergeSort.h"
void mergeSortList(Lista *lista) {
    No *aux = lista->primeiro;
    int i = 0;
    int j = 0;
    int *temp = (int *) malloc(sizeof(No));
    while (aux != NULL) {
        temp[i] = aux->numero;
        i++;
        aux = aux->proximo;
    }
    mergeSort(temp, 0, i- 1);
    aux = lista->primeiro;
    while (aux != NULL) {
        aux->numero = temp[j++];
        aux = aux->proximo;
    }
    free(temp);
}
void merger(Lista *lista, Lista *esq, Lista *dir) {
    No *esquerda = esq->primeiro;
    No *direita = dir->primeiro;
    lista->primeiro = NULL;
    lista->ultimo = NULL;
    int sinalizador = 0;
    while (!sinalizador) {
        if (esquerda->numero < direita->numero)
        {
            if (lista->ultimo == NULL) {
                lista->primeiro = esquerda;
            }else {
                lista->ultimo->proximo = esquerda;
            };
            esquerda->anterior = lista->ultimo;
            lista->ultimo = esquerda;
            esquerda = esquerda->proximo;
            lista->ultimo->proximo = NULL;
        }else
        {
            if (lista->ultimo == NULL) {
                lista->primeiro = direita;
            }else {
                lista->ultimo->proximo = direita;
            };
            direita->anterior = lista->ultimo;
            lista->ultimo = direita;
            direita = direita->proximo;
            lista->ultimo->proximo = NULL;
        }
        if (esquerda == NULL || direita == NULL) {
            sinalizador = 1;
        }
    }
    while (esquerda != NULL) {
        lista->ultimo->proximo = esquerda;
        esquerda->anterior = lista->ultimo;
        lista->ultimo = esquerda;
        esquerda = esquerda->proximo;
        lista->ultimo->proximo = NULL;
    }
    while (direita != NULL) {
        lista->ultimo->proximo = direita;
        direita->anterior = lista->ultimo;
        lista->ultimo = direita;
        direita = direita->proximo;
        lista->ultimo->proximo = NULL;
    }
}
void mergeList(Lista *lista) {
    No *primeiro = lista->primeiro;
    No *ultimo = lista->ultimo;
    if (primeiro->proximo == NULL) {
        return;
    }
    while (
        ultimo->anterior != primeiro &&
        ultimo->anterior != primeiro->proximo)
    {
        ultimo = ultimo->anterior;
        primeiro = primeiro->proximo;
    }
    if (ultimo->anterior == primeiro->proximo) {
        ultimo = ultimo->anterior;
    }
    primeiro->proximo = NULL;
    Lista esq;
    esq.primeiro = lista->primeiro;
    esq.ultimo = ultimo->anterior;
    Lista dir;
    dir.primeiro = ultimo;
    dir.ultimo = lista->ultimo;
    ultimo->anterior = NULL;
    mergeList(&esq);
    mergeList(&dir);
    merger(lista, &esq, &dir);
}
#endif //UNTITLED1_MERGELIST_H
