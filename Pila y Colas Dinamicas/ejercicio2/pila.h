#ifndef  _pila_
#define  _pila_
#define TRUE 1
#define FALSE 0

typedef struct Nodo_Pila{
	char dato;
	struct Nodo_Pila * anterior;

}Nodo_Pila;

typedef struct{
	Nodo_Pila * tope;

}Pila;

typedef Pila * PILA;

PILA crearPila();
int es_vaciaPila(PILA);
Nodo_Pila * crearNodoPila();
char elemTope(PILA);
void apilar(PILA,char);
char desapilar(PILA);


#endif
