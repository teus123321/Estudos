//
// Created by mateu on 04/12/2026.
//

#ifndef UNTITLED_MERGELIST_H
#define UNTITLED_MERGELIST_H
#include "listaDupla.h"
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
}
#endif //UNTITLED_MERGELIST_H
