#include <stdio.h>
#include <stdlib.h>

void liberar(int**);
void mensajeMSG(int);
int **crearM();
void Dardatos(int**);
void Mostrar(int**);
void Cramer(int**);

void main(){

	int **mat;

	mat=crearM();
	Dardatos(mat);
	Mostrar(mat);
    Cramer(mat);
    liberar(mat);
}


int**crearM(){
	int i,**mat;
	mat=(int**)malloc(2*sizeof(int*));
	if(mat==NULL){
		mensajeMSG(0);
		exit(0);
	}
	for(i=0;i<2;i++){
		mat[i]=(int*)malloc(sizeof(int)*3);
	}
	return mat;
}

void Dardatos(int**mat){
	int i,j;
	printf("Danos los datos de la matriz s de tamaño 2x3\n");
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			printf("M[%d][%d]=",i+1,j+1);
			scanf("%d",&mat[i][j]);
		}
	}
}

void Mostrar(int**mat){
    int i,j;
	printf("La matriz s es:\n");
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			printf("M[%d][%d]=%d\n",i+1,j+1,mat[i][j]);
		}
	}
}


void liberar(int**mat){
	int i;
	for(i=0;i<2;i++)
		free(mat[i]);
	free(mat);
	mensajeMSG(1);

}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void Cramer(int**mat){
    float x,y,matx,maty,d;
            matx=(mat[0][2]*mat[1][1])-(mat[1][2]*mat[0][1]);
            maty=(mat[0][0]*mat[1][2])-(mat[0][2]*mat[1][0]);
            d=(mat[0][0]*mat[1][1])-(mat[1][0]*mat[0][1]);
            x=matx/d;
            y=maty/d;
            printf("x=%f\ny=%f\n",x,y);
}

