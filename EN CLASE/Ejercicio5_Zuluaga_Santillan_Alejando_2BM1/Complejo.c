#include <stdlib.h>
#include <math.h>
#include "complejo.h"

void manejaMsg(int);

COMPLEJO crearComplejo(void){
   COMPLEJO C;
   C = (COMPLEJO)malloc(sizeof(Complejo));
   if( C == NULL){
        manejaMsg(0);
        exit(0);
   }
}
void asignaReal(COMPLEJO C,  float r){
    C -> real = r;
}
void asignaImaginario(COMPLEJO C, float i){
      C -> imaginario = i;
}


float obtenReal(COMPLEJO C){
       return ( C -> real);
}

float obtenImaginario(COMPLEJO C){
      return ( C -> imaginario);
}

/*COMPLEJO suma(COMPLEJO C1, COMPLEJO C2){
      COMPLEJO C3 =  crearComplejo();
      asignaReal( C3, obtenReal(C1) + obtenReal(C2) );
      asignaImaginario( C3, obtenImaginario(C1) + obtenImaginario(C2) );
       return C3;
}*/

float crearModulo(COMPLEJO C){
	float r=sqrt(pow(obtenReal(C),2)+pow(obtenImaginario(C),2));
	return r;
}

COMPLEJO crearPotencia(COMPLEJO C,float r,int n){
	float a=atan2(obtenImaginario(C), obtenReal(C));
	COMPLEJO C5= crearComplejo();
	asignaReal(C5, pow(r,n)*cos(n*a));
	asignaImaginario(C5, pow(r,n)*sin(n*a));
	return C5;
}


