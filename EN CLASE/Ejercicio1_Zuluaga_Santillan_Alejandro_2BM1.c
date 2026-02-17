#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void TamArre1(int*);
int* crearArreglo1(int);
void DatosArre1(int*,int);
void MostrarArre1(int*,int);
void Liberar(int*);
void manejaMSG(int);
void ValorArre2(int*);
void CuentaArre2(int*,int*,int);


void main(){
	int *A,*B,n,x;
	TamArre1(&n);
	A=crearArreglo1(n);
	DatosArre1(A,n);
	ValorArre2(&x);
	B=crearArreglo1(n);
	CuentaArre2(B,A,x);
	MostrarArre1(A,n);
	MostrarArre1(B,n);
	Liberar(A);
	Liberar(B);
}

void TamArre1(int*n){
	printf("Dame el tama±o del Arreglo\n");
	scanf("%d",n);
}

void ValorArre2(int*x){
	printf("Dame el valor del que requieras posiciones\n");
	scanf("%d",x);
}

int* crearArreglo1(int n){
	int *A;
	A=(int*)malloc(n*sizeof(int));
	if(A==NULL){
		manejaMSG(0);
		exit(0);
	}
	return A;
}

void DatosArre1(int *A,int n){
	int i;
	printf("Ingresa los dartos del arreglo");
	for(i=0;i<n;i++){
		printf("\nA[%d]=",i+1);
		scanf("%d",&A[i]);
	}
}

void MostrarArre1(int *A,int n){
	int i;
	printf("Los datos del arreglo son:\n");
	for(i=0;i<n;i++)
		printf("A[%d]=%d",i+1,A[i]);
}

void Liberar(int*A){
	free(A);
	manejaMSG(1);
	}
	
void manejaMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
	}
	
void CuentaArre2(int* B,int* A,int x){
	int i,j;
	for(i=1;i!='\0';i++){
		if(A[i]==x){
			B[j]=i;
			j++;
			}
	}
}
	
