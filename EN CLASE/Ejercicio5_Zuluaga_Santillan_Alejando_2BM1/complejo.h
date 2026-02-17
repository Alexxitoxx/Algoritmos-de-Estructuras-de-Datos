#include<stdio.h>
#ifndef  _complejo_
#define  _complejo_

typedef struct{
   float real;
   float imaginario;
}Complejo;

typedef Complejo * COMPLEJO;

// operaciones
void manejaMsg(int);
COMPLEJO crearComplejo(void);
void asignaReal(COMPLEJO ,  float );
void asignaImaginario(COMPLEJO, float);
float obtenReal(COMPLEJO);
float obtenImaginario(COMPLEJO);
//COMPLEJO suma(COMPLEJO, COMPLEJO);
float crearModulo(COMPLEJO);
COMPLEJO crearPotencia(COMPLEJO,float,int);

#endif
