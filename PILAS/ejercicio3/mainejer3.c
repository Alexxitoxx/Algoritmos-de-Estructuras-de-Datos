#include <stdlib.h>
#include <stdio.h>
#include "pila.h"



void mensajeMSG(int);
void mensajeM(int);
void liberar(PILA);
void ingresar(PILA);
void mostrarPila(PILA);
void moverPila(PILA,PILA);

void copiarPila(PILA,PILA);
void elementosPila(PILA);
void fondoPila(PILA);


void main(){
	PILA S,A;
	char e;
	int p=1;
	S=crearPila();
	A=crearPila();
	ingresar(S);
	
	do{
	printf("1.-Calcula el numero de elementos de una Pila\n2.-Consultar el elemento del fondo de la Pila\n3.-Copiar una Pila a otra\n4.-Salir\n");
	printf("Que operacion quieres realizar en la pila:\n");
	getchar();
	scanf("%c",&e);
		switch(e){
			case'1':
				elementosPila(S);
			break;
		
			case'2':
				fondoPila(S);
			break;
			
			case'3':
				copiarPila(S,A);
			break;
			
			case'4':
				p=0;
			break;
		
			default:
				printf("Ingrese una opcion valida\n");
					
		}
		
	}while(p!=0);
	printf("Pila original\n");
	mostrarPila(S);
	printf("Pila copia\n");
	mostrarPila(A);
	
	liberar(S);
	liberar(A);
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
		printf("Escribe los datos que vas a ingresar en la pila\n");
		scanf("%s",e);
		for(i=0;(e[i])!='\0';i++){
		apilar(S,e[i]);
	}
}

void mostrarPila(PILA S){
	do{
	printf("%c",desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);
	putchar('\n');
}
	
void moverPila(PILA S,PILA A){
	do{
		apilar(A,desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);

}

void copiarPila(PILA S,PILA A){
	PILA M;
	M=crearPila();
	char v;
	moverPila(S,M);
	do{
		v=desapilar(M);
		apilar(A,v);
		apilar(S,v);
	}while(es_vaciaPila(M)!=TRUE);
	
}

void elementosPila(PILA S){
	int i=0;
	PILA M;
	M=crearPila();
	do{
		apilar(M,desapilar(S));
		i++;
	}while(es_vaciaPila(S)!=TRUE);
	moverPila(M,S);
	printf("La pila tine %d elemntos\n",i);
}

void fondoPila(PILA S){
	PILA M;
	char v;
	M=crearPila();
	moverPila(S,M);
	v=elemTope(M);
	moverPila(M,S);
	printf("El elemnto al fondo de la pila es %c\n",v);
}

void liberar(PILA S){
	free(S->pila);
	free(S);
	mensajeMSG(1);
}
