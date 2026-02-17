#include <stdio.h>
#include <stdlib.h>


void TamA(int*,int*);
void DatosA(int*,int);
int*crearA(int);
void mostrar(int*);
void mostrar2(int*);
void liberar(int*);
void mensajeMSG(int);
void cuentaA(int*,int*,int,int);


void main(){
	int*A,elem,*B,x;
	
	TamA(&elem,&x);
	A=crearA(elem);
	DatosA(A,elem);
	B=crearA(elem);
	cuentaA(A,B,x,elem);
	mostrar(A);
	mostrar2(B);
	liberar(A);
	liberar(B);
	
}

void TamA(int*elem,int*x){
	printf("Dame el tamano del arreglo\n");
	scanf("%d",elem);
	printf("Dam el numero del que quieres saber su posicion\n");
	scanf("%d",x);
}

int*crearA(int elem){
	int *A;
	A=(int*)malloc(elem *sizeof(int));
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

void cuentaA(int*A,int*B,int x,int elem){
	int i,j;
	j=0;
	for(i=0;i<elem;i++){
		if(A[i]==x){
		B[j]=i+1;
		j++;		
		}	
	}
}

void mostrar(int*A){
	int i;
	printf("Los Datos del arreglo son:\n");
	for(i=0;A[i]!='\0';i++){
		printf("A[%d]=%d\n",i+1,A[i]);
	}
}

void mostrar2(int*B){
	int i;
	printf("Las posiciones en el arreglo son:\n");
	for(i=0;B[i]!='\0';i++){
		printf("B[%d]=%d\n",i+1,B[i]);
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
