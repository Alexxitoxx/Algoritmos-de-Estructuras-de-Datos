#ifndef _cola_
#define _cola_
#define TRUE 1
#define FALSE 0

typedef struct alumno{
	char nom[30];
	int edad;
	char sexo;
	float cal[3];
}alumno;

typedef struct Nodo_Cola{
	alumno dato;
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
alumno primero(COLA);
void encolar(COLA,alumno);
alumno desencolar(COLA);

#endif
