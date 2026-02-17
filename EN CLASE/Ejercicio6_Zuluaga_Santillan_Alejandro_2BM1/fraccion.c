#include<stdlib.h>
#include<math.h>
#include "fraccion.h"

void manejaMsg(int);

FRACCION crearFraccion(void){
 FRACCION F;
   F = (FRACCION)malloc(sizeof(Fraccion));
   if( F == NULL){
         manejaMsg(0);
         exit(0);
    }
    return F;
}
void asignaNum(FRACCION F,  int n){
    F -> numerador = n;
}

void asignaDenom(FRACCION F, int d){
      F -> denominador = d;
}

int obtenNum(FRACCION F){
       return ( F -> numerador);
}

int obtenDenom(FRACCION F){
      return ( F -> denominador);
}

int equivalentes(FRACCION F1, FRACCION F2){
	if(( obtenNum(F1)/obtenDenom(F1))==( obtenNum(F2)/obtenDenom(F2)))
	return 1;
	else
	return 0;
}

FRACCION producto(FRACCION F1, FRACCION F2){
      FRACCION F3 =  crearFraccion();
      asignaNum( F3, obtenNum(F1) * obtenNum(F2) );
      asignaDenom( F3, obtenDenom(F1) * obtenDenom(F2) );
      return F3;
}

FRACCION division(FRACCION F1, FRACCION F2){
      FRACCION F3 =  crearFraccion();
      asignaNum( F3, obtenNum(F1) * obtenDenom(F2) );
      asignaDenom( F3, obtenDenom(F1) * obtenNum(F2) );
      return F3;
}

FRACCION potencia(FRACCION F, int p){
     	 FRACCION F2 =  crearFraccion();
	if(p<0){
    	  asignaNum( F2, pow(obtenDenom(F),p));
  	    asignaDenom(F2, pow(obtenNum(F),p));
   	   return F2;
      }
      else if(p>0){
    	  asignaNum( F2, pow(obtenNum(F),p));
   	   asignaDenom( F2, pow(obtenDenom(F),p));
     	 return F2;
      }
      else{
          asignaNum( F2, 1);
  	    asignaDenom(F2, 1);
      }
      	
}




