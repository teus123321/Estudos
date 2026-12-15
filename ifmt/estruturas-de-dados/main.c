#include <stdio.h>
#include "fila.h"
#include "pilha.h"
//#include "lista.h"
#include "esparsa.h"
#include "esparsaTwo.h"
#include "arranjo.h"
#include "listaDupla.h"
#include <time.h>
#include "listaTwo.h"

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
    return 0;
}
