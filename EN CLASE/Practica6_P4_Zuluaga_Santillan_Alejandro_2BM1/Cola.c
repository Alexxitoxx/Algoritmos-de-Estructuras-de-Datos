#include <stdio.h>
#include <stdlib.h>
#include "cola.h"

void mensajeMsg(int);

COLA crearCola(){
	COLA C;
	C=(COLA)malloc(sizeof(Cola));
	if(C==NULL){
		mensajeMsg(2);
		exit(0);
	}
	C->primero=NULL;
	C->ultimo=NULL;
	return C;
}

Nodo_Cola * crearNodoCola(){
	Nodo_Cola * nvo;
	nvo=(Nodo_Cola *)malloc(sizeof(Nodo_Cola));
	if(nvo==NULL){
		mensajeMsg(2);
		exit(0);	
	}
	return nvo;

}

int es_vaciaCola(COLA C){
	if(C->primero==NULL && C->ultimo==NULL)
		return TRUE;
	else
		return FALSE;

}

alumno primero(COLA C){
	alumno v;
	if(es_vaciaCola(C)==TRUE){
		mensajeMsg(1);//cola vacia
		exit(0);
	}
	v=C->primero->dato;
	return v;

}

void encolar(COLA C, alumno e){
	Nodo_Cola * nvo;
	
	nvo=crearNodoCola();
	nvo->dato=e;
	nvo->siguiente=NULL;
	if(es_vaciaCola(C)==TRUE)
		C->primero=nvo;
	else
		C->ultimo->siguiente=nvo;
	C->ultimo=nvo;

};

alumno desencolar(COLA C){
	alumno v;
	Nodo_Cola * aux;
	if(es_vaciaCola(C)==TRUE){
		mensajeMsg(1);//COLA VACIA
		exit(0);
	
	}
	aux=C->primero;
	v=aux->dato;
	C->primero=aux->siguiente;
	if(C->primero==NULL)
		C->ultimo=NULL;
	free(aux);
	return v;

};
