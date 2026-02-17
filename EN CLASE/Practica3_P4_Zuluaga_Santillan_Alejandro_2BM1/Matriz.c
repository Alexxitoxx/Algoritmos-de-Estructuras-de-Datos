#include <stdlib.h>
#include <stdio.h>
#include "matriz.h"
#include "arreglo.h"

MATRIZ crearMatriz(int fil,int col){
	int i;
	MATRIZ mat;
	mat=(MATRIZ)malloc(sizeof(MATRIZ));
	if(mat==NULL){
		mensajeMSG(0);
		exit(0);
	}
	
	mat->mtz=(float**)malloc(fil*sizeof(float*));
	if(mat==NULL){
		mensajeMSG(0);
		exit(0);
	}
	for(i=0;i<fil;i++){
		mat->mtz[i]=(float*)malloc(sizeof(float)*col);
		if(mat==NULL){
			mensajeMSG(0);
			exit(0);
		}
	}
	
	mat->tamFilas=fil;
	mat->tamColumnas=col;
	return mat;
}

float obtenValorM(MATRIZ m,int fil,int col){
	return m->mtz[fil][col];

}

void ponValorM(MATRIZ m,int fil,int col,float elem){
	m->mtz[fil][col]=elem;
}

int tamColum(MATRIZ m){
	return m->tamColumnas;
}

int tamFilas(MATRIZ m){
	return m->tamFilas;
}





