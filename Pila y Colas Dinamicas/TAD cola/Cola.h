#ifndef _Cola_
#define _Cola_
#define TRUE 1
#define FALSE 0

typedef struct Nodo_Cola{
	char dato;
	struct Nodo_Cola * siguiente;

}Nodo_Cola;

typedef struct{
	Nodo_Cola * primero;
	Nodo_Cola * ultimo;

}Cola;
typedef Cola * COLA;

COLA crearCola();
Nodo_Cola * crearNodoCola();
int es_vaciaCola(COLA);
char primero(COLA);
void encolar(COLA,char);
char desencolar(COLA);

#endif
