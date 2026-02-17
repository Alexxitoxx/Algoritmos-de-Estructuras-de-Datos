//No recuerdo si las funciones que escribi en el codigo estan igual que en la especificacion formal e informal
//Las funciones comentadas son para realizar la operacion de suma de complejos

#include<stdio.h>
#include "complejo.h"

void manejaMsg(int);
//void darComplejos(COMPLEJO, COMPLEJO);
//void mostrarComplejo(COMPLEJO, COMPLEJO, COMPLEJO);
void darComplejos(COMPLEJO,int*);
void mostrarComplejo(COMPLEJO,COMPLEJO,int);

void main( ){
      COMPLEJO C4,C5;
      int n;
	  C4=crearComplejo();
      C5=crearComplejo();
       darComplejos(C4, &n);
      C5 = crearPotencia(C4, crearModulo(C4),n);
     mostrarComplejo(C4,C5,n);
 
}


/*void darComplejos(COMPLEJO C1, COMPLEJO C2){
     float r,i;
     
     printf("Dar la parte real del complejo 1\n");
     scanf("%f", &r);
     asignaReal(C1, r);
     printf("Dar la parte imaginario del complejo 1\n");
     scanf("%f", &i); 
     asignaImaginario(C1, i);
    printf("Dar la parte real del complejo 2\n");
     scanf("%f", &r);
     asignaReal(C2, r);
     printf("Dar la parte imaginario del complejo 2\n");
     scanf("%f", &i); 
     asignaImaginario(C2, i);

}*/

void darComplejos(COMPLEJO C4, int*n){
     float r,i;
     
    printf("Danos un numero complejo para realizar el teorema de Moivre\n");
    printf("Dar la parte real del complejo \n");
     scanf("%f", &r);
     asignaReal(C4, r);
     printf("Dar la parte imaginario del complejo \n");
     scanf("%f", &i); 
     asignaImaginario(C4, i);
     printf("Danos la potencia a la cual quieres elevar el numero complejo para el teorema de Moivre\n");
     scanf("%d",n);
}

/*void mostrarComplejo(COMPLEJO C1,COMPLEJO C2,COMPLEJO C3){
    printf("Complejo 1  %.2f + %.2fi \n", obtenReal(C1), obtenImaginario(C1) );
    printf("Complejo 2  %.2f + %.2fi \n", obtenReal(C2), obtenImaginario(C2) ); 
    printf("La suma es %.2f + %f.2i \n", obtenReal(C3), obtenImaginario(C3));
    
}*/

void mostrarComplejo(COMPLEJO C4,COMPLEJO C5,int n){
    printf("El numero complejo (%.2f + %.2fi)^%d = %.2f + %.2fi \n", obtenReal(C4),obtenImaginario(C4),n,obtenReal(C5),obtenImaginario(C5));
}

void manejaMsg(int msg){
     char * mensajes[] = {"No hay memoria disponible ...\n"};
     printf("%s", mensajes[msg] );
}
