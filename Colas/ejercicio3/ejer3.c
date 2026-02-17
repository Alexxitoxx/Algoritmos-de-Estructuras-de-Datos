#include <stdio.h>
#include <stdlib.h>
#include "cola.h"

void mensajeMSG(int);
void mensajeMsg(int);
void liberar(COLA);
void formar(COLA);
void atender(COLA,COLA,COLA);
void desplegar(COLA,COLA);

void main(){
	
	char e;
	int i;
	COLA A,B,F;
	A=crearCola();
	B=crearCola();
	F=crearCola();
	
	do{
		i=1;
		printf("Que accion quieres realizar?\n");
		printf("a)Formar\nb)Atender\nc)Desplegar\nd)Salir\n");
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

void formar(COLA F){
	cliente c;
	int i;
	printf("Regidtro de cliente\n");
	printf("Numero:\n");
	scanf("%d",&c.numero);
	printf("Nombre:\n");
	scanf("%s",c.nombre);
	printf("Edad:\n");
	scanf("%d",&c.edad);
	do{
		getchar();
		printf("Sexo:(M/F)\n");
		c.sexo=getchar();
		if(c.sexo=='M' || c.sexo=='F')
			i=1;
		else{
			printf("Opcion no valida...\n");
			i=0;
		}
	}while(i==0);
	encolar(F,c);
}

void atender(COLA A,COLA B,COLA F){
	char e;
	do{
		printf("Que persona va atender al cliente %d?\n",F->cola[F->primero].numero);
		printf("Persona 1 precione la tecla 1\nPersona 2 preciones la tecla 2\n");
		scanf("%c",&e);
		if(e=='1')
			encolar(A,desencolar(F));
		else if(e=='2')
			encolar(B,desencolar(F));
		else 
			printf("Esa opcion no es valida\n");
		
	}while(es_vaciaCola(F)==FALSE);
	
}

void desplegar(COLA A,COLA B){
	cliente p;
	printf("Persona 1:\n");
	do{
		p=desencolar(A);
		printf("Numero:%d\n",p.numero);
		printf("Nombre:%s\n",p.nombre);
		printf("Edad:%d\n",p.edad);
		printf("Sexo:%c\n",p.sexo);
	}while(es_vaciaCola(A)==FALSE);
	putchar('\n');
	printf("Persona 2:\n");
	do{
		p=desencolar(B);
		printf("Numero:%d\n",p.numero);
		printf("Nombre:%s\n",p.nombre);
		printf("Edad:%d\n",p.edad);
		printf("Sexo:%c\n",p.sexo);
	}while(es_vaciaCola(B)==FALSE);
	putchar('\n');
}


void mensajeMSG(int msg){
	char*mensaje[]={"\nNo hay memoria disponible...\n","\nMemoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void mensajeMsg(int msg){
	char*mensaje[]={"\nLa cola esta llena...\n","\nLa cola esta vacia...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(COLA C){
	free(C);
	mensajeMSG(1);
}
