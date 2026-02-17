#include <stdlib.h>
#include <stdio.h>
#include "pila.h"



void mensajeMSG(int);
void mensajeM(int);
void liberar(PILA);
void ingresar(PILA);
void mostrarPila(PILA);
void moverPila(PILA,PILA);
int comparacion(char[],char[]);


void main(){
	PILA A,B;
	char e;
	int p=1;
	B=crearPila();
	A=crearPila();
	printf("Programa que indica si una pila B esta incluida en la pila A\n");
	printf("Ingresa los datos de la pila A\n");
	ingresar(A);
	printf("Ingresa los datos de la pila B\n");
	ingresar(B);
	moverPila(A,B);
	liberar(B);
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
		scanf("%s",e);
		for(i=0;(e[i])!='\0';i++){
		apilar(S,e[i]);
	}
}

void moverPila(PILA A,PILA B){
	PILA M,N;
	M=crearPila();
	N=crearPila();
	char v,ax[100],bx[100];
	int i=0,f,j=0;

	do{
		v=desapilar(A);
		apilar(M,v);
		ax[i]=v;
		i++;
	}while(es_vaciaPila(A)!=TRUE);
	
	do{
		v=desapilar(B);
		apilar(N,v);
		bx[j]=v;
		j++;
	}while(es_vaciaPila(B)!=TRUE);
	
	f=comparacion(ax,bx);
	if(f>0)
		printf("La Pila B no esta contenida en la Pila A\n");	
	else
		printf("La Pila B si esta contenida en la Pila A\n");
	printf("Pila A:\n");
	mostrarPila(M);
	printf("\nPila B:\n");
	mostrarPila(N);
}

int comparacion(char ax[],char bx[]){
	int i,j,m,k;
	for(j=0;bx[j]!='\0';j++){
		m=0;
		for(i=0;ax[i]!='\0';i++){
			if(ax[i]==bx[j])
				m++;
		}
		if(m==0)
			k++;
	}
	return k;
	
}
	
void mostrarPila(PILA S){
	do{
	printf("%c,",desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);
}

void liberar(PILA S){
	free(S->pila);
	free(S);
	mensajeMSG(1);
}
