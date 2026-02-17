#include <stdio.h>
#include <stdlib.h>

void liberar(int**,int*,int*,int);
void mensajeMSG(int);
void Dim(int*,int*);
int **crearM(int,int);
int*crearA(int);
void Dardatos(int**,int,int);
void sumarV(int**,int*,int,int);
void sumarV2(int**,int*,int,int);
void mostrarDatos(int*,int);
void mostrarDatos2(int*,int);
void mostrarMatos(int**,int,int);

void main(){

	int fil,col,**mat,*f,*c;
	Dim(&fil,&col);
	mat=crearM(fil,col);
	Dardatos(mat,fil,col);
	f=crearA(fil);
	c=crearA(col);
	sumarV(mat,f,fil,col);
	sumarV2(mat,c,fil,col);
	mostrarDatos(f,fil);
	mostrarDatos2(c,col);
	mostrarMatos(mat,fil,col);
	

	liberar(mat,f,c,fil);
}

void Dim(int*fil,int*col){
	printf("Dame el numero de filas\n");
	scanf("%d",fil);
	printf("Dame el numero de columnas\n");
	scanf("%d",col);
}

int**crearM(int fil,int col){
	int i,**mat;
	mat=(int**)malloc(fil*sizeof(int*));
	if(mat==NULL){
		mensajeMSG(0);
		exit(0);
	}
	for(i=0;i<fil;i++){
		mat[i]=(int*)malloc(sizeof(int)*col);
	}
	return mat;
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

void Dardatos(int**mat,int fil,int col){
	int i,j;
	printf("Danos los datos de la matriz\n");
	for(i=0;i<fil;i++){
		for(j=0;j<col;j++){
			printf("M[%d][%d]=",i+1,j+1);
			scanf("%d",&mat[i][j]);
		}
	}
}

void sumarV(int**mat,int*v,int fil,int col){
	int i,j;
	for(i=0;i<fil;i++){
		for(j=0;j<col;j++){
			v[i]+=mat[i][j];

		}
	}
}

void sumarV2(int**mat,int*v,int fil,int col){
	int i,j;
	for(i=0;i<col;i++){
		for(j=0;j<fil;j++){
			v[i]+=mat[j][i];

		}
	}
}

void mostrarDatos(int*A,int n){
	int i;
	printf("Los datos del arreglo son:\n");
	for(i=0;i<n;i++){
		printf("\nF[%d]=%d",i+1,A[i]);
	}
}

void mostrarDatos2(int*A,int n){
	int i;
	for(i=0;i<n;i++){
		printf("\nC[%d]=%d",i+1,A[i]);
	}
}

void mostrarMatos(int**mat,int fil,int col){
	int i,j;
		printf("\nLa matriz\n");
	for(i=0;i<fil;i++){
		printf("\n");
		for(j=0;j<col;j++){
			printf("%d ",mat[i][j]);
		}
	}
}

void liberar(int**mat,int*f,int*c,int fil){
	int i;
	for(i=0;i<fil;i++)
		free(mat[i]);
	free(mat);
	free(f);
	free(c);
	mensajeMSG(1);

}

void mensajeMSG(int msg){
	char*mensaje[]={"\nNo hay memoria disponible...\n","\nMemoria liberada...\n"};
	printf("%s",mensaje[msg]);
}
