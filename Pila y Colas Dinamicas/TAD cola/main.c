#include <stdio.h>
#include <stdlib.h>
#include "Cola.h"

void menu(COLA);
void mostrarCola(COLA);
int tamCola(COLA);
void consultar(COLA, int);
void main(){
	COLA C;
	char e;
	int i;
	C=crearCola();
	menu(C);

}
void menu(COLA C){
int n, i,t; char e;
	printf("Dame la cantidad de caracteres que vas a poner\n");
	scanf("%d", &n); 
	for(i=0;i<n;i++){
	getchar();
		printf("\nDame el elemento %d:\n", i+1);
		scanf("%c", &e);
		encolar(C,e);
	};
	printf("\nDime cual elemento quieres consultar ");
	scanf("%d",&t);
	if(t>n){
		printf("Esta fuera de cantidad de elementos");
		exit(0);
	}
	consultar(C,t);
	

};

void consultar(COLA C, int n){
	char e;
	int i;
	for(i=1;i<=n;i++){
		e=desencolar(C);
		if(i==n){
		printf("%c",e);
		}
		
	}
};

void mostrarCola(COLA C){
	COLA Aux;
	Aux=crearCola();
	*Aux=*C;
	while(!es_vaciaCola(Aux)){
		printf("%c",desencolar(Aux));
	}

};
void manejaMsg(int msg){
	char * mensaje[]={"\nNo hay espacio...\n","\nMemoria liberada...\n","\nCOLA LLENA\n","\nCOLA VACIA"};
	printf("%s", mensaje[msg]);
}
