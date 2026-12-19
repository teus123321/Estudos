#ifndef LISTATWO_H
#define LISTATWO_H
#include <stdio.h>
#include <stdlib.h>

typedef struct Nolista {
    int valor;
    struct Nolista *proximo;
    struct Nolista *anterior;
}Nolista;

Nolista *iniciarListaNo(int numero){
    Nolista *novo = (Nolista*) malloc(sizeof(Nolista));
    novo->valor = numero;
    novo->anterior = NULL;
    novo->proximo = NULL;
    return novo;
}

Nolista *inserirNo(Nolista *no, int numero){
    if(no == NULL){
       return iniciarListaNo(numero);
    }
    no->proximo = inserirNo(no->proximo, numero);
    no->proximo->anterior = no;
    return no;
}

void imprimirNoLista(Nolista *no){
    Nolista *aux = no;
    printf("[");
    while(aux != NULL){
        printf("%d,", aux->valor);
        aux = aux->proximo;
    }
    printf("]\n");
}

void imprimirNoListaContrario(Nolista *no){
    Nolista *aux = no;
    printf("[");
    while(aux->proximo != NULL){
        aux = aux->proximo;
    }
    while(aux != NULL){
        printf("%d,", aux->valor);
        aux = aux->anterior;
    }
    printf("]\n");
}



Nolista *filaNaLista(Nolista *no){
	Nolista *aux = no;
	int flag = 0;
	while(!flag){
		Nolista *deletar = aux;
		aux = aux->proximo;
		no = aux;
		no->anterior = NULL;
		free(deletar);
		flag = 1;
	}
	return no;
}


Nolista *pilhaNaLista(Nolista *no){
	Nolista *aux = no;
	int flag = 0;
	while(aux->proximo != NULL){
		aux = aux->proximo;
	}
	while(!flag){
		Nolista *deletar = aux;
		aux = aux->anterior;
		aux->proximo = NULL;
		free(deletar);
		flag = 1;
	}
	return no;
}

Nolista *inverterListaTwo(Nolista *no){
	Nolista *aux = no;
	Nolista *inicio = aux;
	int guardarNumero;
	while(aux->proximo != NULL){
		aux = aux->proximo;
	}
	
	condicao :
		if (inicio != aux && inicio->anterior != aux){
			guardarNumero = inicio->valor;
			inicio->valor = aux->valor;
			aux->valor = guardarNumero;
			inicio = inicio->proximo;
			aux = aux->anterior;
			goto condicao;
		}

	/*
	while(inicio != aux && inicio->anterior != aux){
		guardarNumero = inicio->valor;
		inicio->valor = aux->valor;
		aux->valor = guardarNumero;
		inicio = inicio->proximo;
		aux = aux->anterior;
	}
	*/
	return no;
}

#endif
