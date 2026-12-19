#include <stdio.h>
#include "filas/fila.h"
#include "pilhas/pilha.h"
//#include "listas/lista.h"
#include "matrizes-esparsas/esparsa.h"
#include "matrizes-esparsas/esparsaTwo.h"
#include "vetores/arranjo.h"
#include "listas/listaDupla.h"
#include <time.h>
#include "listas/listaTwo.h"

int main(void) {

    //printf("Hello, world");
    /*int vetor[] ={1,2,3,4,5,6};
    int tamanho = 6 - 1;
    int indice = 0;
    inicio:
        if(indice <= tamanho){
            printf("%d", vetor[indice]);
            indice++;
            goto inicio;
        }
    Lista lista;
    iniciarLista(&lista);
    inserirNaLista(&lista, 1);
    inserirNaLista(&lista, 2);
    inserirNaLista(&lista, 3);
    inserirNaLista(&lista, 4);
    imprimirLista(&lista);
    pilhaLista(&lista);
    imprimirLista(&lista);
    pilhaLista(&lista);
    imprimirLista(&lista);
    */
    Nolista *lista = iniciarListaNo(1);
    lista = inserirNo(lista, 2);
    imprimirNoLista(lista);
    imprimirNoListaContrario(lista);
    lista = inserirNo(lista, 3);
    lista = inserirNo(lista, 4);
    imprimirNoLista(lista);
    //lista = filaNaLista(lista);
    //lista = pilhaNaLista(lista);
    //imprimirNoLista(lista);
    inverterListaTwo(lista);
    imprimirNoLista(lista);
    return 0;
}
