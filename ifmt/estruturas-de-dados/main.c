#include <stdio.h>
#include "fila.h"
#include "pilha.h"
#include "lista.h"
#include "esparsa.h"
#include "esparsaTwo.h"
#include "arranjo.h"
#include <time.h>

int main(void) {
    //printf("Hello, world");
    int vetor[] ={1,2,3,4,5,6};
    int tamanho = 6 - 1;
    int indice = 0;
    inicio:
        if(indice <= tamanho){
            printf("%d", vetor[indice]);
            indice++;
            goto inicio;
        }
    return 0;
}
