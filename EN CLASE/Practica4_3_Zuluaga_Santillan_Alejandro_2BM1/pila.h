#include <stdio.h>
#ifndef  _pila_
#define  _pila_
#define TAMPILA 100
#define TRUE 1
#define FALSE 0

typedef struct{
	int boleta;
	char nom[30];
	float nota;
}alumno;

typedef struct{
   alumno pila[TAMPILA];
   int tope;
}Pila;

typedef Pila * PILA;

PILA crearPila();
void apilar(PILA,alumno);
int es_vaciaPila(PILA);
alumno desapilar(PILA);
alumno elemTope(PILA);

void mensajeMSG(int);
void mensajeM(int);

#endif
