#include <stdlib.h>
#include <stdio.h>
#include "pila.h"


void mensajeMSG(int);
void mensajeM(int);
void liberar(PILA,PILA);
void ingresar(PILA);
void mostrarPila(PILA);
void verificarPila(PILA,PILA);


void main(){
	PILA S,A;
	
	S=crearPila();
	A=crearPila();
	ingresar(S);
	verificarPila(S,A);
	mostrarPila(A);
	liberar(A,S);

}

void mensajeMSG(int msg){
	char * mensaje[]={"\nNo espacio en la pila...\n","\nMemoria liberada...\n"};
	printf("%s", mensaje[msg]);
}

void mensajeM(int msg){
	char * mensaje[]={"\nLa pila esta llena\n","\nPILA VACIA...\n"};
	printf("%s", mensaje[msg]);
}




void ingresar(PILA S){
	char e[100];
	int i;
		printf("Escibe la ecuacion que vas a ingresar\n");
		scanf("%s",e);
		for(i=0;(e[i])!='\0';i++){
		apilar(S,e[i]);
	}
}


void mostrarPila(PILA S){
	printf("PILA:\n");
	do{
	printf("%c",desapilar(S));
	}while(es_vaciaPila(S)!=TRUE);
}
	
void verificarPila(PILA S,PILA A){
	char v;
	int p,c,y;
	p=0;
	c=0;
	y=0;
	do{
		v=desapilar(S);
		
		if(v=='}')
			y++;
			
		else if(v=='{')
			y--;
			
		else if(v==']')
			c++;

		else if(v=='[')
			c--;
		
		else if(v==')')
			p++;
		
		else if(v=='(')
			p--;
		
				
		apilar(A,v);
	}while(es_vaciaPila(S)!=TRUE);

	if(p!=0)
		printf("Estan mal los parentesis\n");
			
	else if(c!=0)
		printf("Estan mal las corcheas\n");
			
	else if(y!=0)
		printf("Estan mal las llaves\n");
}

void liberar(PILA S,PILA A){
	free(S->pila);
	free(A->pila);
	free(A);
	free(S);
	mensajeMSG(1);
}
