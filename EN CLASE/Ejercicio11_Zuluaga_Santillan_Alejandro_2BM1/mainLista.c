#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "listaSimple.h" 

void manejaMsg(int);
LISTA ingresar(LISTA);
float calculo(LISTA);
void mostrarLista(LISTA);
void liberar(LISTA);

void main(){
	LISTA L;
	L=crearLista();
	L=ingresar(L);
	mostrarLista(L);
	printf("La sumatoria es:%f",calculo(L));
	liberar(L);
}

LISTA ingresar(LISTA L){
	float v;
	char e;
	int i;
	do{ 
		i=1;
		printf("Deseas introducir un dato a la Lista?S/N\n");
		scanf("%c",&e);
			if(e=='S'|| e=='s'){
				getchar();
				printf("Dame el dato:\n");
				scanf("%f",&v);
				getchar();
				L=insertar(L,v);
			}
			else if(e=='N' || e=='n')
				i=0;
			else
				printf("Opcion no valida...\n");
	}while(i!=0);
	
	return L;
}

float calculo(LISTA L){
	float r,e;
	Nodo_Lista * actual;
	actual=crearNodoLista();
	actual=L;
	r=0;
	do{	
		e=actual->dato;
		r+=pow(e,2);
		actual=actual->siguiente;
	}while(actual!=NULL);
	free(actual);
	return r;
}

void mostrarLista(LISTA L){
	Nodo_Lista * actual;
	actual=crearNodoLista();
	actual=L;
	printf("LISTA:");
	do{	
		printf("%.2f,",actual->dato);
		actual=actual->siguiente;
	}while(actual!=NULL);
	putchar('\n');
	free(actual);
}

void manejaMsg(int msg){
	char * mensaje[]={"\nLa lista esta vacia...\n","\nMemoria liberada...\n","\nNo se creo el Nodo\n"};
	printf("%s", mensaje[msg]);
}

void liberar(LISTA S){
	free(S);
	manejaMsg(1);
}
