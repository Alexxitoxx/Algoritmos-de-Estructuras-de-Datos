#include <stdio.h>
#include <stdlib.h>

typedef struct{
char pro[30];
int iden;
char C;
float peso;
}Con;

void darDatos(Con*);
void mostrar(Con*);
Con*crearEstructura();
void manejaMsg(int);
void Liberar(Con*);

void main(){
	
	Con*vr;
	
	vr=crearEstructura();
	darDatos(vr);
	mostrar(vr);
	Liberar(vr);
}

Con*crearEstructura(){
	Con*nvo;
	nvo=(Con*)malloc(sizeof(Con));
	if(nvo==NULL){
		manejaMsg(0);
		exit(0);
	}
	return nvo;
}

void darDatos(Con*vr){
	printf("Producto:\n");
	scanf("%[^\n]",vr->pro);
	printf("Identificador:\n");
	scanf("%d",&vr->iden);
	getchar();
	printf("Forma:\n");
	scanf("%s",&vr->C);
	printf("Peso:\n");
	scanf("%f",&vr->peso);
}

void mostrar(Con*vr){
	printf("Producto:%s\n",vr->pro);
	printf("Identificador:%d\n",vr->iden);
	getchar();
	printf("Forma:%c\n",vr->C);
	printf("Pso:%.2f\n",vr->peso);
}

void manejaMsg(int msg){
	char *mensaje[]={"No hay memoria disponible... \n","Memoria liberada...\n"};
	
	printf("%s",mensaje[msg]);
}

void Liberar(Con*A){
	free(A);
	manejaMsg(1);
	}
