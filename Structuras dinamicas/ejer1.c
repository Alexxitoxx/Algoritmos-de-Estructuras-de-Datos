#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct{
	float x;
	float y;

}punto;

void mensajeMSG(int);
void liberar(punto*);
void darDatos(punto*,punto*);
punto*crearArre(punto*);
void medio(punto*,punto*);
void distancia(punto*,punto*);


void main(){
	
	punto* A;
	punto* B;
	A=crearArre(A);
	B=crearArre(B);
	darDatos(A,B);
	medio(A,B);
	distancia(A,B);
	liberar(A);
	liberar(B);
	
}

punto*crearArre(punto*A){
	A=(punto*)malloc(sizeof(punto));
	if(A==NULL){
		mensajeMSG(0);
		exit(0);
	}
	return A;
}

void darDatos(punto*A,punto*B){
	printf("Dame las coordenadas d punto A\n");
	printf("Dame el eje horizontal(x)\n");
	scanf("%f",&A->x);
	printf("Dame el eje vertical(y)\n");
	scanf("%f",&A->y);
	printf("Dame las coordenadas d punto B\n");
	printf("Dame el eje horizontal(x)\n");
	scanf("%f",&B->x);
	printf("Dame el eje vertical(y)\n");
	scanf("%f",&B->y);
}

void medio(punto*A,punto*B){
	float x,y;
	x=(A->x+B->x)/2;
	y=(A->y+B->y)/2;
	printf("El punto medio entre el punto A y B es: (%.2f,%.2f)\n",x,y);
}

void distancia(punto*A,punto*B){
	float d;
	d=sqrt(pow(A->x-B->x,2)+pow(A->y-B->y,2));
	printf("La distancia entre los puntos A y B es:%.2f\n",d);
}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(punto*A){
	free(A);
	mensajeMSG(1);
}
