#include<stdio.h>
#ifndef  _arreglo_
#define  _arreglo_

typedef struct{
	float*arre;
	int tam;
}Arreglo;

typedef Arreglo*ARREGLO;
void mensajeMSG(int);
ARREGLO crearArreglo(int);
float obtenValor(ARREGLO,int);
void ponValor(ARREGLO,int,float);
int tamArre(ARREGLO);

#endif
