#include <stdio.h>
#include <stdlib.h>
#include "cola.h"

void mensajeMsg(int);
void liberar(COLA);
void ingresar(COLA);
void ingresaElem(COLA);
void mostrar(COLA,COLA);

void main(){
	COLA A,P;
	A=crearCola();
	P=crearCola();
	ingresar(A);
	ingresaElem(P);
	mostrar(A,P);
	liberar(A);
	liberar(P);
}

void ingresar(COLA C){
	int e,i,j,s;
	alumno a;
	printf("Cuantos elementos vas a ingresar en la cola A?\n");
	scanf("%d",&e);
	getchar();
	putchar('\n');
	for(i=0;i<e;i++){
		printf("Escribe los datos del alumno %d\n",i+1);
		printf("Nombre y apellido:\n");
		scanf("%s",a.nom);
		printf("Edad:\n");
		scanf("%d",&a.edad);
		getchar();
		do{
			printf("Sexo:F/M\n");
			scanf("%c",&a.sexo);
			getchar();
			if(a.sexo=='F' || a.sexo=='M' || a.sexo=='f' ||a.sexo=='m')
				s=1;
			else
				printf("Esa opcion no es valida\n");
		}while(s!=1);
		
		for(j=0;j<3;j++){
			printf("Calificacion %d:\n",j+1);
			scanf("%f",&a.cal[j]);
			putchar('\n');
		}
	encolar(C,a);
	putchar('\n');
	}
}

void ingresaElem(COLA P){
	char e;
	int i;
	alumno v;
	do{ 
		i=1;
		printf("Deseas introducir una posicion a la Cola P?S/N\n");
		scanf("%c",&e);
			if(e=='S'|| e=='s'){
				getchar();
				printf("Dame la posicion:\n");
				scanf("%d",&v.edad);
				getchar();
				encolar(P,v);
			}
			else if(e=='N' || e=='n')
				i=0;
			else
				printf("Opcion no valida...\n");
	}while(i!=0);
	putchar('\n');
}


void mostrar(COLA A,COLA P){
	int i,j;
	alumno e,k;

	i=1;
	do{
		k=desencolar(P);
		if(k.edad==i){
			e=desencolar(A);
			printf("Nombre:\n");
			printf("%s",e.nom);
			printf("\nEdad:\n");
			printf("%d",e.edad);
			printf("\nSexo:\n");
			printf("%c",e.sexo);
			for(j=0;j<3;j++){
				printf("\nCalificacion %d: %.2f\n",j+1,e.cal[j]);
			}
			putchar('\n');
		}

		
	}while(es_vaciaCola(A)==FALSE);
		
	if(es_vaciaCola(P)==FALSE)
		mensajeMsg(4);	
}
	

void mensajeMsg(int msg){
	char*mensaje[]={"\nLa cola esta llena...\n","\nLa cola esta vacia...\n","\nNo hay memoria disponible...\n","\nMemoria liberada...\n","\nNO es posible visualizar los datos del alumno...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(COLA C){
	free(C);
	mensajeMsg(3);
}
