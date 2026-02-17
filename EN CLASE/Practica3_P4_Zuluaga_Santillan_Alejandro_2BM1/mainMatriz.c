#include<stdio.h>
#include<stdlib.h>
#include "matriz.h"
#include "arreglo.h"


int tanMtz();
void valoresMtz(MATRIZ);
void ArregloV(MATRIZ,ARREGLO);
void mostrar(MATRIZ,ARREGLO);
void mensajeMSG(int);
void liberar(MATRIZ,ARREGLO);

void main( ){
	MATRIZ m;
	ARREGLO r;
	int n;
	n=tanMtz();
	m=crearMatriz(n,n);
	r=crearArreglo(n);
	valoresMtz(m);
	ArregloV(m,r);
	mostrar(m,r);
	liberar(m,r);
	
}


int tanMtz(){
     int t;
     printf("Danos el tamano de la matriz mxm\n");
     scanf("%d",&t);
     return t;
}

void valoresMtz(MATRIZ m){
	int i, j;
	float e;
	for(i=0;i<tamFilas(m);i++){
		for(j=0;j<tamColum(m);j++){
			printf("B[%d][%d]=",i,j);
			scanf("%f",&e);
			ponValorM(m,i,j,e);
			putchar('\n');		
		}
	}
}

void ArregloV(MATRIZ m,ARREGLO r){
	int i,j;
	float p;
	for(i=0;i<tamArre(r);i++){
		p=0;
		if(i%2==0){
			for(j=0;j<tamArre(r);j++){
				if(j%2==0){
				p+=obtenValorM(m,i,j);
				}
			}
		ponValor(r,i,p);	
		}
		else{	
			for(j=0;j<tamArre(r);j++){
				if(j%2!=0){
				p+=obtenValorM(m,i,j);
				}
			}
		ponValor(r,i,p);	
		}
	}
}


void mostrar(MATRIZ m,ARREGLO r){
    	int i,j,k;
		printf("La matriz:\n");
	for(i=0;i<tamFilas(m);i++){
		printf("\n");
		for(j=0;j<tamColum(m);j++){
			printf("%0.2f ",obtenValorM(m,i,j));
			
		}
	}
	printf("\nEl arreglo es:\n");
	for(k=0;k<tamArre(r);k++){
		printf("%0.2f\n",obtenValor(r,k));
	}
}

void mensajeMSG(int msg){
	char*mensaje[]={"\nNo hay memoria disponible...\n","\nMemoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(MATRIZ m,ARREGLO r){
	int i;
	for(i=0;i<tamFilas(m);i++)
		free(m->mtz[i]);
	free(m->mtz);
	free(m);
	free(r->arre);
	free(r);
	mensajeMSG(1);

}

