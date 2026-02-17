#include <stdio.h>
#include <stdlib.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
void mostrarCola(COLA);
void ingresarCola(COLA);
COLA mezclaCola(COLA,COLA);

void main(){
	
	COLA A,B,C;
	A=crearCola();
	B=crearCola();
	printf("Ingresa los dados de la cola C1\n");
	ingresarCola(A);
	printf("Ingresa los dados de la cola C2\n");
	ingresarCola(B);
	C=mezclaCola(A,B);
	printf("Cola C3:\n");
	mostrarCola(C);
	
	liberar(A);
	liberar(B);
	liberar(C);
}

COLA mezclaCola(COLA A, COLA B){
	COLA C;
	C=crearCola();
	do{
		if(es_vaciaCola(A)==FALSE)
			encolar(C,desencolar(A));
		if(es_vaciaCola(B)==FALSE)
			encolar(C,desencolar(B));
		
	}while(es_vaciaCola(A)==FALSE && es_vaciaCola(B)==FALSE);
	return C;
}

void ingresarCola(COLA S){
	char v[100];
	int i;
	scanf("%s",v);
	for(i=0;(v[i])!='\0';i++)
		encolar(S,v[i]);
}

void mostrarCola(COLA C){
	do{
	printf("%c",desencolar(C));
	}while(es_vaciaCola(C)==FALSE);
	putchar('\n');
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
