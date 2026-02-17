#include <stdlib.h>
#include <stdio.h>
#include "cola.h"
// CREACION DE UNA COLA VACÍA


void mensajeMSG(int);
void mensajeMsg(int);

COLA crearCola(){
	COLA C;
	C = (COLA)malloc(sizeof(Cola));
	if( C == NULL){
		mensajeMSG(0); 
		exit(0);
	}
       C -> primero = 0;
       C -> ultimo = 0;
       C -> tam = 0;
      return C;
}

// ESTA VACÍA LA COLA
int es_vaciaCola(COLA C){
	if( C->tam == 0)
		return TRUE;
	else
		return FALSE;
}
int sig ( int i){
   int p;
   p = (i+1) % TAMCOLA;
    return p;
}

// AGREGAR ELEMENTOS A LA COLA
void encolar(COLA C, char x){
	if( C -> tam == TAMCOLA){
		mensajeMsg(0); //COLA LLENA
		exit(0);
	}
       C->cola[C->ultimo] = x;
	C->ultimo = sig(C->ultimo);
	C->tam = C->tam+1;
}

// ELIMINAR UN ELEMENTO DE LA COLA
char desencolar(COLA C){
	char v;
	if( es_vaciaCola(C)==TRUE){
        mensajeMsg(1); //COLA VACIA
	  exit(0);
	}
	v = C->cola[C->primero];
	C->primero = sig(C->primero);
      C->tam=C->tam-1;
	return v;
}

// CONSULTAR EL PRIMER ELEMENTO DE LA ESTRUCTURA COLA
char primero(COLA C){
	char v;
	if( es_vaciaCola(C)==TRUE){
		mensajeMsg(1);; //COLA VACIA
		exit(0);
	}
	v = C->cola[C->primero];
	return v;
}


// FALTA LA FUNCION PRINCIPAL
