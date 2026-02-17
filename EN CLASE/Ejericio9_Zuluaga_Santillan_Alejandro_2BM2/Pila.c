#include <stdlib.h>
#include <stdio.h>
#include "pila.h"

void mensajeMSG(int);
void mensajeM(int);

PILA crearPila(){
	PILA S;
	S=(PILA)malloc(sizeof(Pila));
	if(S==NULL){
		mensajeMSG(0);
		exit(0);
	}

	S->tope=-1;
	return S;

}

void apilar(PILA S,char e){
	if(S->tope==TAMPILA-1){
		mensajeM(0);
		exit(0);
	
	}
	S->tope++;
	S->pila[S->tope]=e;	
		
}

int es_vaciaPila(PILA S){
	if(S->tope<0)
		return TRUE;
	else
		return FALSE;
}

char desapilar(PILA S){
	char v;
	
	if(es_vaciaPila(S)==TRUE){
		mensajeM(1);
		exit(0);
	}
	v=S->pila[S->tope];
	S->tope--;
	return v;

}

char elemTope(PILA S){
	char v;
	if(es_vaciaPila(S)==TRUE){
		mensajeM(0);
		exit(0);
	}
	v=desapilar(S);
	apilar(S, v);
	return v;

}
