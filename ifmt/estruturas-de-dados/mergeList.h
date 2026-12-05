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

#endif //UNTITLED_MERGELIST_H
