#include<stdio.h>
#include "fraccion.h"
#include<stdlib.h>

void manejaMsg(int);
void darFracciones(FRACCION, FRACCION);
void mostrarFraccion(FRACCION, FRACCION, FRACCION,FRACCION, FRACCION, FRACCION,int);
void liberarMem(FRACCION, FRACCION, FRACCION);
int darPotencia();

void main(){
      int p;
      FRACCION F1, F2, F3,F4,F5,F6;
      F1=crearFraccion();
      F2=crearFraccion ();
      F3=crearFraccion ();
      F4=crearFraccion ();
      F5=crearFraccion ();
      darFracciones(F1, F2);
      p=darPotencia();
      F3=producto(F1, F2);
      F4=division(F1, F2);
      F5=potencia(F1,p); 
      F6=potencia(F2,p); 
      mostrarFraccion(F1, F2, F3,F4,F5,F6,p);
     liberarMem(F1, F2, F3);
         liberarMem(F4, F5, F6);
}

int darPotencia(){
	int p;
	printf("Dame el valor de la potencia a la que quieres elevar las fracciones\n");
	scanf("%d",&p);
	return p;
}

void darFracciones(FRACCION F1, FRACCION F2){
     int n, d;
     printf("Dar el numerador de la fraccion 1\n");
     scanf("%d", &n);
     asignaNum(F1, n);
     printf("Dar el denominador de la fraccion 1\n");
     scanf("%d", &d); 
     asignaDenom(F1, d);
    printf("Dar el numerador de la fraccion 2\n");
     scanf("%d", &n);
     asignaNum(F2, n);
     printf("Dar el denominador de la fraccion 2\n");
     scanf("%d", &d); 
     asignaDenom(F2, d);
}

void mostrarFraccion(FRACCION F1, FRACCION F2, FRACCION F3,FRACCION F4,FRACCION F5,FRACCION F6,int p){
	int e=equivalentes(F1,F2);
    printf("Fraccion 1  %d/%d \n", obtenNum(F1), obtenDenom(F1) );
    printf("Fraccion 2  %d/%d \n", obtenNum(F2), obtenDenom(F2) ); 
    if(e==1)
    	printf("Las fracciones son equivalentes\n");
    else
    	printf("Las fracciones no son equivalentes\n");
    printf("El producto es %d/%d \n", obtenNum(F3), obtenDenom(F3));
    printf("El resultado de la division es %d/%d \n", obtenNum(F4), obtenDenom(F4));
    printf("La fraccion %d/%d elevada a la potencia %d es igual es %d/%d\n", obtenNum(F1), obtenDenom(F1),p,obtenNum(F5), obtenDenom(F5));
     printf("La fraccion %d/%d elevada a la potencia %d es igual es %d/%d\n", obtenNum(F2), obtenDenom(F2),p,obtenNum(F6), obtenDenom(F6));
}

void manejaMsg(int msg){
     char * mensajes[] = {"No hay memoria disponible . . .\n","Se ha liberado la memoria . . .  \n"};
     printf("%s", mensajes[msg] );
}

void liberarMem(FRACCION F1, FRACCION F2, FRACCION F3){
    free(F1);
    free(F2); 
    free(F3);
    manejaMsg(1);
}


