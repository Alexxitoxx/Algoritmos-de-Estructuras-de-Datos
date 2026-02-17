#include<stdio.h>
#ifndef  _matriz_
#define  _matriz_

typedef struct{
float**mtz;
   int tamFilas;
   int tamColumnas;
}Matriz;

typedef Matriz*MATRIZ;
void mensajeMSG(int);
MATRIZ crearMatriz(int,int);
float obtenValorM(MATRIZ,int,int);
void ponValorM(MATRIZ,int,int,float);
int tamColum(MATRIZ);
int tamFilas(MATRIZ);


#endif
