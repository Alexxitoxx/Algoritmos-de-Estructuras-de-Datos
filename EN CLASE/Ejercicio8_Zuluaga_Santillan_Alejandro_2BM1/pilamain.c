#include <stdlib.h>
#include <stdio.h>
#include "pila.h"


void mostrarPILA(PILA);
void mensajeMSG(int);
void mensajeM(int);
void liberar(PILA,PILA);
int elementos();
void ingresar(PILA,PILA,int);
void mostrarPila(PILA);
void moverPila(PILA,PILA);


void main(){
	PILA S,A;
	int n;
	S=crearPila();
	A=crearPila();
	apilar(S,'e');
	apilar(S,'f');
	apilar(S,'g');
	apilar(S,'h');
	apilar(S,'i');
	n=elementos();
	moverPila(S,A);
	ingresar(S,A,n);
	moverPila(S,A);
	putchar('\n');
	mostrarPila(A);
	
	liberar(A,S);

}

void mensajeMSG(int msg){
	char * mensaje[]={"\nNo espacio en la pila...\n","\nMemoria liberada...\n"};
	printf("%s", mensaje[msg]);
}

void mensajeM(int msg){
	char * mensaje[]={"\nLa pila esta llena\n","\nPILA VACIA...\n"};
	printf("%s", mensaje[msg]);
}


int elementos(){
	int e;
	printf("Dame el numero de elementos que quieres ingresar a la pila\n");
	scanf("%d",&e);
	return e;
}

void ingresar(PILA S, PILA A,int n){
	char e;
	int i;
	for(i=0;i<n;i++){
		getchar();
		printf("Dame el valor %d que vas a ingresar\n",i);
		scanf("%c",&e);
		
		apilar(S,e);
	}
	
	do{
		apilar(S,desapilar(A));
	}while(es_vaciaPila(A)!=TRUE);
	
	
}

void mostrarPila(PILA S){
	printf("PILA:\n");
	do{
	printf("%c\n",desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);
}
	
void moverPila(PILA S,PILA A){
	do{
		apilar(A,desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);

}

void liberar(PILA S,PILA A){
	free(S->pila);
	free(A->pila);
	free(A);
	free(S);
	mensajeMSG(1);
}
