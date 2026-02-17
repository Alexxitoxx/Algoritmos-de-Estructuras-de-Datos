#include <stdlib.h>
#include <stdio.h>
#include "cola.h"
#include "pila.h"

void mensajeMSG(int);
void mensajeMsg(int);
void mensajeM(int);
void liberar(COLA,PILA);
void datosCola(COLA);
void mostrarCola(COLA);
void ingresar(PILA);
void mostrarPila(PILA);
void moverPila(PILA,PILA);
void moverCola(COLA,COLA);
int mismosElementos(PILA,COLA);

void main(){
	COLA C;
	PILA P;
	C=crearCola();
	P=crearPila();
	printf("Ingresa los datos de la Cola\n");
	datosCola(C);
	printf("Ingresa los datos de la Pila\n");
	ingresar(P);
	if(mismosElementos(P,C)==0)
		printf("No tienen los mismos elementos\n");
	else
		printf("Si tienen los mismos elementos\n");
	printf("Cola:\n");
	mostrarCola(C);
	putchar('\n');
	printf("Pila:\n");
	mostrarPila(P);
	putchar('\n');
	liberar(C,P);
	
}

void moverPila(PILA S,PILA A){
	do{
		apilar(A,desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);

}

void moverCola(COLA S,COLA A){
	do{
		encolar(A,desencolar(S));
	}while(es_vaciaCola(S)!=TRUE);

}

int mismosElementos(PILA P,COLA C){
	PILA A;
	COLA B;
	A=crearPila();
	B=crearCola();
	char col,pil;
	int i,j;
	do{
		col=desencolar(C);
			do{
				pil=desapilar(P);
				apilar(A,pil);
				if(pil==col)
					i=1;
			}while(es_vaciaPila(P)!=TRUE);
		moverPila(A,P);
		if(i==0)
			j=0;
		i=0;
		encolar(B,col);
	}while(es_vaciaCola(C)!=TRUE);
	moverCola(B,C);
	return j;
}

void datosCola(COLA S){
	char e[100];
	int i;
		scanf("%s",e);
		for(i=0;(e[i])!='\0';i++){
		encolar(S,e[i]);
	}
}

void mostrarCola(COLA S){
	do{
	printf("%c,",desencolar(S));
	}while(es_vaciaCola(S)!=TRUE);
}

void ingresar(PILA S){
	char e[100];
	int i;
		scanf("%s",e);
		for(i=0;(e[i])!='\0';i++){
		apilar(S,e[i]);
	}
}

void mostrarPila(PILA S){
	do{
	printf("%c,",desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);
}

void mensajeMSG(int msg){
	char*mensaje[]={"\nNo hay memoria disponible...\n","\nMemoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void mensajeMsg(int msg){
	char*mensaje[]={"\nLa cola esta llena...\n","\nLa cola esta vacia...\n"};
	printf("%s",mensaje[msg]);
}

void mensajeM(int msg){
	char * mensaje[]={"\nLa pila esta llena\n","\nPILA VACIA...\n"};
	printf("%s", mensaje[msg]);
}

void liberar(COLA C,PILA P){
	free(C);
	free(P);
	mensajeMSG(1);
}
