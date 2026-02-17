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
	PILA S,A;
	S=crearPila();
	A=crearPila();
	ingresar(S);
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

void ingresar(PILA A){
		TRANS S;
		printf("Escribe los datos que vas a ingresar en la pila\n");
		printf("Nombre:\n");
		scanf("%s",S.nom);
		printf("Velocidad:\n");
		scanf("%f",S.vel);
		getchar();
		printf("Carga Maxima:\n");
		scanf("%d",S.carga_max);
		getchar();
		printf("Capacidad de elevancion:\n");
		scanf("%s",S.cap_elev);
		
		apilar(A,S);
	}


void mostrarPila(PILA A){
	TRANS S;
	
	do{
	S=desapilar(A);
		printf("Nombre:\n");
		printf("%s",S.nom);
		printf("Velocidad:\n");
		printf("%f",S.vel);
		printf("Carga Maxima:\n");
		printf("%d",S.carga_max);
		printf("Capacidad de elevancion:\n");
		printf("%s",S.cap_elev);
		
	}while(es_vaciaPila(A)!=TRUE);
	putchar('\n');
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
