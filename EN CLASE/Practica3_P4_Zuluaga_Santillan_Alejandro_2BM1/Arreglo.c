#include <stdlib.h>
#include <stdio.h>
#include "arreglo.h"
#include "matriz.h"

ARREGLO crearArreglo(int elem){
	ARREGLO A;
	A=(ARREGLO)malloc(sizeof(ARREGLO));
	if(A==NULL){
		mensajeMSG(0);
		exit(0);
	}
	A->arre=(float*)malloc(elem*sizeof(float));
	if(A==NULL){
		mensajeMSG(0);
		exit(0);
	}
	A->tam=elem;
	return A;
}

float obtenValor(ARREGLO r,int tam){
	return r->arre[tam];
}

void ponValor(ARREGLO r,int tam,float elem){
	r->arre[tam]=elem;
}

int tamArre(ARREGLO r){
	return r->tam;
}
