#include <stdio.h>
#include <stdlib.h>
#include "pila.h"


void mensajeMSG(int);
void mensajeMsg(int);
void liberar(PILA);

void main(){
	
	PILA A,B;
	A=crearCola();
	B=crearCola();
	
	do{
		i=1;
		printf("Que accion quieres realizar?\n");
		printf("a)Elementos de la pila\nb)Elemento al fondo de la pila\nc)Copiar una pila a otra\nd)Salir\n");
		scanf("%c",&e);
		switch(e){
			case'a':
				formar(F);
			
			break;
			case'b':
				atender(A,B,F);
			break;
			case'c':
				desplegar(A,B);
			break;
			case'd':
				i=0;
			break;
			default:
				printf("Opcion no valida....\n");
		}
		
	}while(i!=0);
	
	liberar(A);
	liberar(B);
	liberar(F);
	
}
	
}

void mensajeMSG(int msg){
	char*mensaje[]={"\nNo hay memoria disponible...\n","\nMemoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void mensajeMsg(int msg){
	char*mensaje[]={"\nLa pila esta llena...\n","\nLa pila esta vacia...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(PIAL C){
	free(C);
	mensajeMSG(1);
}
