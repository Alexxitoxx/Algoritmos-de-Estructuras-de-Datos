#include <stdlib.h>
#include <stdio.h>
#include "pila.h"



void mensajeMSG(int);
void mensajeM(int);
void liberar(PILA);
void ingresar(PILA);
void mostrarPila(PILA);
void moverPila(PILA,PILA);


void main(){
	PILA S;
	S=crearPila();
	ingresar(S);
	putchar('\n');
	mostrarPila(S);
	
	liberar(S);

}

void mensajeMSG(int msg){
	char * mensaje[]={"\nNo espacio en la pila...\n","\nMemoria liberada...\n"};
	printf("%s", mensaje[msg]);
}

void mensajeM(int msg){
	char * mensaje[]={"\nLa pila esta llena\n","\nPILA VACIA...\n"};
	printf("%s", mensaje[msg]);
}

void ingresar(PILA S){
	char e[100];
	int i;
		printf("Escribe\n");
		scanf("%s",e);
		for(i=0;(e[i])!='\0';i++){
		apilar(S,e[i]);
	}
}

void mostrarPila(PILA S){
	printf("PILA invertida:\n");
	do{
	printf("%c",desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);
}
	
void moverPila(PILA S,PILA A){
	do{
		apilar(A,desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);

}

void liberar(PILA S){
	free(S->pila);
	free(S);
	mensajeMSG(1);
}
