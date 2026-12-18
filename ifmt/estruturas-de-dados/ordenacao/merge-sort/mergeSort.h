//
// Created by mateu on 04/12/2026.
//

#ifndef UNTITLED_MERGESORT_H
#define UNTITLED_MERGESORT_H
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void printVetor(int *v, int tamanho){
    printf("[");
    for (int i = 0;  i<=tamanho; i++) {
        printf("%2d", v[i]);
    }
    printf("]\n");
}

void merge(int *v, int inicio, int meio, int fim) {
    int p1 = inicio;
    int p2 = meio + 1;
    int *temp, k, j,  i = 0, flag1 = 0, flag2 = 0;
    int tamanho = fim - inicio +1;

    temp = (int*) malloc(tamanho*sizeof(int));
    if (temp == NULL) {
        return;
    }
    while (!flag1 && !flag2) {
        if (v[p1] < v[p2]) {
            temp[i] = v[p1++];
            i++;
        } else {
            temp[i] = v[p2++];
            i++;
        }
        if (p1>meio) flag1 = 1;
        if (p2>fim) flag2 = 1;
    }
    while (p1<=meio) {
        temp[i] = v[p1++];
        i++;
    }
    while (p2<=fim) {
        temp[i] = v[p2++];
        i++;
    }
    for (j = inicio,k = 0; k < tamanho; k++, j++) {
        v[j] = temp[k];
    }
    free(temp);
}

void mergeSort(int *v, int inicio, int fim) {
    if (inicio < fim) {
        int meio = floor((inicio + fim)/2);
        mergeSort(v, inicio, meio);
        mergeSort(v, meio + 1, fim);
        merge(v, inicio, meio, fim);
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

#endif //UNTITLED_MERGESORT_H
