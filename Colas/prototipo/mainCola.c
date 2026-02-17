#include <stdlib.h>
#include <stdio.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
void datosCola(C);
void mostrarCola(C);

void main(){

	COLA C;
	C=crearCola();
	encolar(C,45);
	encolar(C,13);
	encolar(C,-7);
	printf("%d \n",desencolar(C));
	printf("%d",desencolar(C));

	liberar(C);
}

void datosCola(C){
	int v;
	char dar='S'
}

void mostrarCola(C){


}

void mensajeMSG(int msg){
	char*mensaje[]={"\nNo hay memoria disponible...\n","\nMemoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void mensajeMsg(int msg){
	char*mensaje[]={"\nLa cola esta llena...\n","\nLa cola esta vacia...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(COLA C){
	free(C);
	mensajeMSG(1);
}

