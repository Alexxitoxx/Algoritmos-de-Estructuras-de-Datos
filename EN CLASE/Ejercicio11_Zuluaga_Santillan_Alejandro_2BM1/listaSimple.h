#ifndef  _listaSimple_
#define  _listaSimple_

#define TRUE    1
#define FALSE  0


typedef struct Nodo_Lista{
    float dato;
    struct Nodo_Lista * siguiente;
}Nodo_Lista;

typedef Nodo_Lista * LISTA;

LISTA crearLista();
int es_vaciaLista(LISTA);
Nodo_Lista * crearNodoLista();
LISTA insertar(LISTA,float);
void visualizaLista(LISTA);
void  buscarElem(LISTA,float);
LISTA borrar(LISTA,float);
void mostrar(float,int,int);
void manejaMsg(int);

#endif
