#include<stdio.h>
#include "pila.h"
#include <stdlib.h>

void ingresar(PILA);
void mensajeMSG(int);
void mensajeM(int);
void liberar(PILA);
void acomodar(PILA);
void mostrarPila(PILA);

void main(){
	PILA S;
	S=crearPila();
	ingresar(S);
	acomodar(S);
	liberar(S);
}

void ingresar(PILA S){
	char r;
	alumno A;
	
	do{
	printf("Ingresa el apellido del alumno\n");
	scanf("%s",A.nom);
	printf("Ingresa la boleta del alumno\n");
	scanf("%d",&A.boleta);
	printf("Ingresa la nota del alumno\n");
	scanf("%f",&A.nota);	
	apilar(S,A);
	
	getchar();
	printf("Va a ingresar los datos de otro alumno?\n");
	printf("Presione s si va a ingresar otros datos, cuanquier otra tecla si quiere ver los grupos\n");
	scanf("%c",&r);	
	}while(r=='s' || r=='S');
	putchar('\n');

}

void acomodar(PILA S){
	PILA G1,G2,G3;
	alumno A;
	G1=crearPila();
	G2=crearPila();
	G3=crearPila();
	
	do{
		A=desapilar(S);
		if('A'<=A.nom[0] && A.nom[0]<='F')
			apilar(G1,A);
		else if('G'<=A.nom[0] && A.nom[0]<='P')
			apilar(G2,A);
		else if('Q'<=A.nom[0]  && A.nom[0]<='Z')
			apilar(G3,A);
	}while(es_vaciaPila(S)!=TRUE);
	
	printf("Grupo 1:\n");
	mostrarPila(G1);
	printf("Grupo 2:\n");
	mostrarPila(G2);
	printf("Grupo 3:\n");
	mostrarPila(G3);
}

void mostrarPila(PILA S){
	alumno A;
	if(es_vaciaPila(S)==TRUE)
		printf("El grupo esta vacio\n");
	else{
		do{
			A=desapilar(S);
			printf("%s,",A.nom);
		}while(es_vaciaPila(S)!=TRUE);
	}
	putchar('\n');
}

void mensajeMSG(int msg){
	char * mensaje[]={"\nNo espacio en la pila...\n","\nMemoria liberada...\n"};
	printf("%s", mensaje[msg]);
}

void mensajeM(int msg){
	char * mensaje[]={"\nLa pila esta llena\n","\nPILA VACIA...\n"};
	printf("%s", mensaje[msg]);
}

void liberar(PILA S){
	free(S);
	mensajeMSG(1);
}
