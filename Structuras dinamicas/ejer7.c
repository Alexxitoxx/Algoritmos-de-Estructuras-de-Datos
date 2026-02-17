#include <stdio.h>
#include <stdlib.h>

typedef struct{
	char nom[30];
	int victorias;
	int derrotas;
}equipo;

typedef struct{
	equipo inf;
	int perdidas;
	int rebotes;
	char anotador[30];
	int triples;
}bask;

typedef struct{
	equipo inf;
	int empates;
	int favor;
	int contra;
	int goleador;
	int goles;
}fut;

void liberar(bask*,fut*);
void mensajeMSG(int);
void elem(int*,int*);
bask*crearB(bask*,int);
fut*crearF(fut*,int);
bask*datosB(bask*,int);
fut*datosF(fut*,int);
void otr(bask*,fut*,int,int);

void main(){
	bask*b;
	fut*f;
	int x,y;
	
	elem(&x,&y);
	b=crearB(b,x);
	b=datosB(b,x);
	f=crearF(f,y);
	f=datosF(f,y);
	otr(b,f,x,y);
	liberar(b,f);
	
}

void elem(int*x,int*y){
	printf("Dame el numero de equipos de baloncesto\n");
	scanf("%d",x);
	getchar();
	printf("Dame el numero de equipos de futbol\n");
	scanf("%d",y);
}

bask*crearB(bask*b,int x){
	b=(bask*)malloc(x*sizeof(bask));
	if(b==NULL){
		mensajeMSG(0);
		exit(0);
	}
	return b;
}

fut*crearF(fut*f,int y){
	f=(fut*)malloc(y*sizeof(fut));
	if(f==NULL){
		mensajeMSG(0);
		exit(0);
	}
	return f;
}

bask*datosB(bask*b,int x){
	int i;
	for(i=0;i<x;i++){
		getchar();
		printf("Dame el nombre del equipo %d de baloncesto\n",i+1);
			scanf("%[^\n]",b[i].inf.nom);
		getchar();
		printf("Dame el numero de victorias\n");
			scanf("%d",&b[i].inf.victorias);
		printf("Dame el numero de derrotas\n");
			scanf("%d",&b[i].inf.derrotas);
		printf("Dame el numero de perdidas del balon\n");
			scanf("%d",&b[i].perdidas);
		printf("Dame el numero de rebotes recogidos\n");
				scanf("%d",&b[i].rebotes);
		getchar();
		printf("Dame el nombre del mejor anotador de triples\n");
				scanf("%[^\n]",b[i].anotador);
		printf("Numero de triples del mejor triplista\n");
				scanf("%d",&b[i].triples);
	}
	return b;
}

fut*datosF(fut*f,int y){
	int i;
	for(i=0;i<y;i++){
		getchar();
		printf("Dame el nombre del equipo %d de futbol\n",i+1);
			scanf("%[^\n]",f[i].inf.nom);
		getchar();
		printf("Dame el numero de victorias\n");
			scanf("%d",&f[i].inf.victorias);
		printf("Dame el numero de derrotas\n");
			scanf("%d",&f[i].inf.derrotas);
		printf("Dame el numero de empates\n");
			scanf("%d",&f[i].empates);
		printf("Dame el numero de goles a favor\n");
				scanf("%d",&f[i].favor);
		printf("Dame el numero de goles en contra\n");
				scanf("%d",&f[i].contra);
		printf("Dame el numero del goleador\n");
				scanf("%d",&f[i].goleador);
		printf("Numero de goles del goleador\n");
				scanf("%d",&f[i].goles);
	}
	return f;
}

void otr(bask*b,fut*f,int x,int y){
	int i,j,max,ot,pun,g;
	printf("Listaso de triplistas de cada equipo de baloncesto\n");
	for(i=0;i<x;i++)
		printf("Equipo %s:%s\n",b[i].inf.nom,b[i].anotador);
	max=f[0].goles;
	ot=0;
	g=0;
	pun=(3*f[0].inf.victorias)+f[0].empates;
	for(j=0;j<y;j++){
		if(max<f[j].goles){
		max=f[j].goles;
		ot=j;
		}
		if(pun<((3*f[j].inf.victorias)+f[j].empates)){
		pun=(3*f[j].inf.victorias)+f[j].empates;
		g=j;
		}	
	}
	printf("El maximo goleador de la liga de futbol es %d del equipo %s\n",f[ot].goleador,f[ot].inf.nom);
	printf("El equipo ganador de la liga es %s con %d puntos\n",f[g].inf.nom,pun);
	
}

void liberar(bask*b,fut*f){
	free(b);
	free(f);
	mensajeMSG(1);
}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible....\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}
