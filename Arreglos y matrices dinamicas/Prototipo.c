#include <stdio.h>
#include <stdlib.h>

void TamA(int*);
void DatosA(int*,int);
int*crearA(int);
void mostrar(int*,int);
void liberar(int*);
void mensajeMSG(int);




void main(){
	int*A,elem;
	
	TamA(&elem);
	A=crearA(elem);
	DatosA(A,elem);
	mostrar(A,elem);
	liberar(A);
	
}

void TamA(int*elem){
	printf("Dame el tamaño del arreglo\n");
	scanf("%d",elem);
}

int*crearA(int elem){
	int *A;
	A=(int*)malloc(elem*sizeof(int));
	if(A==NULL){
		mensajeMSG(0);
		exit(0);
	}
	return A;
}

void DatosA(int*A,int elem){
	int i;
	printf("Ingrese los datos del arreglo\n");
	for(i=0;i<elem;i++){
		printf("A[%d]=",i+1);
		scanf("%d",&A[i]);
	}
}

void mostrar(int*A,int elem){
	int i;
	printf("Los Datos del arreglo son:\n");
	for(i=0;i<elem;i++){
		printf("A[%d]=%d\n",i+1,A[i]);
	}
}

void liberar(int*A){
	free(A);
	mensajeMSG(1);
}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};

	printf("%s",mensaje[msg]);
}




