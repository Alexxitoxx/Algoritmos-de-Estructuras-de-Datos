#include <stdio.h>
#include <stdlib.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
void ingresar(COLA);
void mostrar(COLA);
void intercambiar(COLA,COLA);

void main(){
	COLA C1,C2;
	C1=crearCola();
	C2=crearCola();
	ingresar(C1);
	ingresar(C2);
	intercambiar(C1,C2);
	mostrar(C1);
	mostrar(C2);
	
	liberar(C1);
	liberar(C2);
}

void ingresar(COLA C){
	int e,i,a;
	printf("Cuantos elementos vas a ingresar en la cola?\n");
	scanf("%d",&e);
	putchar('\n');
	for(i=0;i<e;i++){
		printf("Dame el %d elemento de la cola\n",i+1);
		scanf("%d",&a);
		encolar(C,a);
	}
	putchar('\n');
}

void intercambiar(COLA C1,COLA C2){
	COLA AUX;
	AUX=crearCola();
	do{
		encolar(AUX,desencolar(C1));
	}while(es_vaciaCola(C1)==FALSE);
	do{
		encolar(C1,desencolar(C2));
		
	}while(es_vaciaCola(C2)==FALSE );
	do{
		encolar(C2,desencolar(AUX));
		
	}while(es_vaciaCola(AUX)==FALSE );
	free(AUX);
}

void mostrar(COLA C){
	printf("Cola:");
	do{
		printf("%d,",desencolar(C));		
	}while(es_vaciaCola(C)==FALSE );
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
