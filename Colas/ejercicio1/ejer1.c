#include <stdlib.h>
#include <stdio.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
int datosCola(COLA);
void mostrarCola(COLA);
int tamCola(COLA);
void moverCola(COLA,COLA);

void main(){
	int i,j;
	COLA C;
	C=crearCola();
	do{
	i=datosCola(C);
	}while(i!=0);
	
	j=tamCola(C);
	printf("La Cola tine %d datos\n",j);
	mostrarCola(C);

	liberar(C);
}

int datosCola(COLA C){
	char v,e;
	getchar();
	printf("Deseas introducir un dato a la cola?S/N\n");
	scanf("%c",&e);
	if(e=='S'|| e=='s'){
		getchar();
		printf("Dame el dato:\n");
		scanf("%c",&v);
		encolar(C,v);
		return 1;
	}
	else if(e=='N' || e=='n')
		return 0;
	else{
		printf("Opcion no valida...\n");
		return 1;
	}
}

int tamCola(COLA C){
	int i;
	COLA B;
	i=0;
	B=crearCola();
	if(es_vaciaCola(C)==TRUE)
		printf("No hay elementos en la Cola\n");
	else{
		do{
			encolar(B,desencolar(C));
			i++;
		}while(es_vaciaCola(C)==FALSE);
		moverCola(B,C);
		return i;
	}
	return 0;
}

void moverCola(COLA C,COLA B){
	do{
		encolar(B,desencolar(C));
	}while(es_vaciaCola(C)==FALSE);
}

void mostrarCola(COLA C){
	printf("Cola:\n");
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
