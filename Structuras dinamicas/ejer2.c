#include <stdio.h>
#include <stdlib.h>

typedef struct{
	int edad;
	char nom[30];
	char dir[30];
	int tel;	
}per;

void liberar(per*);
void mensajeMSG(int);
per*crearArre(int);
per*darDatos(per*,int);
void num(int*);
per*Mam(per*,int);
void Mostrar(per*,int);

void main(){
	per*p;
	int n;
	
	num(&n);
	p=crearArre(n);
	p=darDatos(p,n);
	p=Mam(p,n);
	Mostrar(p,n);
	liberar(p);
}

void num(int*n){
	printf("Cuantas peronas se van a registrar\n");
	scanf("%d",n);
}

per*crearArre(int n){
	per*p;
	p=(per*)malloc(n*sizeof(per));
	if(p==NULL){
		mensajeMSG(0);
		exit(0);
	}
	return p;
}

per*darDatos(per*p,int n){
	int i;
	for(i=0;i<n;i++){
		printf("Persona %d\n",i+1);
		printf("Edad:\n");
		scanf("%d",&p[i].edad);
		getchar();
		printf("Nombre:\n");
		scanf("%[^\n]",p[i].nom);
		getchar();
		printf("Direccion:\n");
		scanf("%[^\n]",p[i].dir);
		getchar();
		printf("Telefono:\n");
		scanf("%d",&p[i].tel);
		printf("-------------------------------------------------------------------------");
	}
	return p;
}

per*Mam(per*p,int n){
	int i,j;
	per aux;
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			if(p[i].edad>p[j].edad){
				aux=p[i];
				p[i]=p[j];
				p[j]=aux;
			}
		}
	}
	return p;
}

void Mostrar(per*p,int n){
	int i;
	for(i=0;i<n;i++){
		printf("\nEdad:%d\n",p[i].edad);
		printf("Nombre:%s\n",p[i].nom);
		printf("Direccion:%s\n",p[i].dir);
		printf("Telefono:%d\n",p[i].tel);
		printf("-------------------------------------------------------------------");
	}
}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}

void liberar(per*p){
	free(p);
	mensajeMSG(1);
}


