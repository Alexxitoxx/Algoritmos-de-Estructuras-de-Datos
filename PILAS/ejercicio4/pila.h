#include <stdio.h>
#ifndef  _pila_
#define  _pila_
#define TAMPILA 100
#define TRUE 1
#define FALSE 0

typedef struct{
	char nom[30];
	float vel;
	int carga_max;
	char cap_elev[30];
}TRANS;

typedef struct{
   TRANS pila[TAMPILA];
   int tope;
}Pila;


typedef Pila * PILA;

PILA crearPila();
void apilar(PILA,TRANS);
int es_vaciaPila(PILA);

TRANS desapilar(PILA);
TRANS elemTope(PILA);
void mensajeMSG(int);
void mensajeM(int);

#endif
