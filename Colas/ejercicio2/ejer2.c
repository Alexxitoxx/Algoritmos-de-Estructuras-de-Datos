#include <stdlib.h>
#include <stdio.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
void datosCola(COLA);
void mostrarCola(COLA);
void moverCola(COLA,COLA);
char UltimoCola(COLA);

void main(){
	COLA C;
	C=crearCola();
	datosCola(C);
	printf("EL ultimo elemento de la cola es %c\n",UltimoCola(C));

	liberar(C);
}

void datosCola(COLA C){
	char v,e;
	int i;
	do{ 
		i=1;
		getchar();
		printf("Deseas introducir un dato a la cola?S/N\n");
		scanf("%c",&e);
			if(e=='S'|| e=='s'){
				getchar();
				printf("Dame el dato:\n");
				scanf("%c",&v);
				encolar(C,v);
			}
			else if(e=='N' || e=='n')
				i=0;
			else
				printf("Opcion no valida...\n");
	}while(i!=0);
}

char UltimoCola(COLA C){
	char u;
	u=C->ultimo-1;
	return C->cola[u];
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
