//ARCHIVO Cola.h

#ifndef  _cola_
#define _cola_
#define TAMCOLA  100
#define TRUE    1
#define FALSE  0

typedef struct{
	char nombre[30];
	char sexo;
	int numero,edad;
}cliente;

typedef struct{
	cliente cola[TAMCOLA];
	int primero, ultimo;
       int tam;
}Cola;
typedef Cola * COLA;


COLA crearCola();
int sig(int);
int es_vaciaCola(COLA);
void encolar(COLA,cliente);
cliente desencolar(COLA);
cliente primero(COLA);

#endif
