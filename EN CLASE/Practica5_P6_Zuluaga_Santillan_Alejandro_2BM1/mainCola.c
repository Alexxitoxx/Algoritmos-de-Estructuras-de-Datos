#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
void desplegar(COLA);
void formar(COLA);
void eliminar(COLA);
void aleatoriamente(COLA,int);


void main(){
	
	COLA A;
	A=crearCola();
	int i,n;
	char e;
	
	printf("Danos un valo de n numero aleatorios que ya existan en la cola\n");
	scanf("%d",&n);
	getchar();
	aleatoriamente(A,n);
	do{
		i=1;
		printf("Que accion quieres realizar?\n");
		printf("a)Insertar\nb)Eliminar\nc)Desplegar\nd)Salir\n");
		scanf("%c",&e);
		switch(e){
			case'a':
				formar(A);
			
			break;
			case'b':
				eliminar(A);
			break;
			case'c':
				desplegar(A);
			break;
			case'd':
				i=0;
			break;
			default:
				printf("Opcion no valida....\n");
				getchar();
		}
		
	}while(i!=0);
	
	liberar(A);
}

void aleatoriamente(COLA S,int n){
	int i;
	for(i=0;i<n;i++)
		encolar(S,time(NULL)*rand());
}

void eliminar(COLA S){
	int v;
	v=desencolar(S);
	printf("Valor eliminado\n");
	getchar();
}

void formar(COLA S){
	int v; 
	printf("Ingresa un valor para incluir en la cola\n");
	scanf("%d",&v);
	getchar();
	encolar(S,v);
}

void desplegar(COLA C){
	int v;
	COLA aux;
	aux=crearCola();
	printf("Cola:\n");
	do{
		v=desencolar(C);
		printf("%d,",v);
		encolar(aux,v);
	}while(es_vaciaCola(C)==FALSE);
	putchar('\n');
	do{
		encolar(C,desencolar(aux));
	}while(es_vaciaCola(aux)==FALSE);
	getchar();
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
