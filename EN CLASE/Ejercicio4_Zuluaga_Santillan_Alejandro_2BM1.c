#include <stdio.h>
#include <stdlib.h>

typedef struct{
	char dir[30];
	char ciu[30];
	char provi[30];
	int cod;
}direccion;


typedef struct{
	char*Nom;
	int edad;
	float*peso;
	direccion Info_dir;
	float*Glucosa;

}Paciente;

Paciente*crearA(Paciente*,int);
Paciente*Datos(Paciente*,int);
void mostrar(Paciente*,int);
void Elem(int*);
void mensajeMSG(int);
void liberar(Paciente*);
void promedio(float);

void main(){
	Paciente*pac;
	int elem;
	
	Elem(&elem);
	pac=crearA(pac,elem);
	pac=Datos(pac,elem);
	mostrar(pac,elem);
	liberar(pac);

}

void Elem(int*elem){
	printf("Dame el numero de pacientes\n");
	scanf("%d",elem);
}

Paciente*crearA(Paciente*pac,int elem){
	int i;
	pac=(Paciente*)malloc(elem*sizeof(Paciente));
	if(pac==NULL){
		mensajeMSG(0);
		exit(0);
	}
	
	for(i=0;i<elem;i++)
	{
		pac[i].Nom=(char*)malloc(30*sizeof(char));
		if(pac[i].Nom==NULL){
		mensajeMSG(0);
		exit(0);
	}
	pac[i].peso=(float*)malloc(sizeof(float));
		if(pac[i].peso==NULL){
		mensajeMSG(0);
		exit(0);
		}
	pac[i].Glucosa=(float*)malloc(5*sizeof(float));
		if(pac[i].Glucosa==NULL){
		mensajeMSG(0);
		exit(0);
		}
	}

	return pac;
}

Paciente*Datos(Paciente*pac,int elem){
	int i,j;
	for(i=0;i<elem;i++){
		getchar();
		printf("Introduzca los datos del Paciente %d\n",i+1);
		printf("Danos el nombre del paciente:\n");
		scanf("%[^\n]",pac[i].Nom);
		printf("Edad:\n");
		scanf("%d",&pac[i].edad);
		getchar();
		printf("Peso:\n");	
		scanf("%f",pac[i].peso);
		getchar();
		printf("Direccion:\n");
		scanf("%[^\n]",pac[i].Info_dir.dir);
		getchar();
		printf("Ciudad:\n");
		scanf("%[^\n]",pac[i].Info_dir.ciu);
		printf("Providencia:\n");
		getchar();
		scanf("%[^\n]",pac[i].Info_dir.provi);
		printf("Codigo postal:\n");
		scanf("%d",&pac[i].Info_dir.cod);
		getchar();
		for(j=0;j<5;j++){
			printf("Glucosa[%d]:\n",j+1);
			scanf("%f",&pac[i].Glucosa[j]);
		}
	}
	return pac;

}

void mostrar(Paciente*pac,int elem){
	int i,j;
	float sum,prom;
	for(i=0;i<elem;i++){
		printf("Los datos del Paciente %d\n",i+1);
		printf("Paciente:%s\n",pac[i].Nom);
		printf("Edad:%d\n",pac[i].edad);
		printf("Peso:%.2f\n",*(pac[i].peso));	
		printf("Direccion:%s\n",pac[i].Info_dir.dir);
		printf("Ciudad:%s\n",pac[i].Info_dir.ciu);
		printf("Providencia:%s\n",pac[i].Info_dir.provi);
		printf("Codigo postal:%d\n",pac[i].Info_dir.cod);
		for(j=0;j<5;j++){
			printf("Glucosa en el dia %d es:%.2f\n",j+1,pac[i].Glucosa[j]);
			sum+=pac[i].Glucosa[j];	
		}
	prom=sum/5;
	printf("Promedio de glucosa en la semana es:%.2f\n",prom);
	promedio(prom);
	sum=0;
	prom=0;
	}
		
}

void promedio(float prom){
	if(prom>215)
		printf("Nivele de Glucosa Altamente elevado\n");
	else if(180>=prom && prom>=150)
		printf("Nivele de Glucosa Eleva\n");
	else if(115>=prom && prom>=80)
		printf("Nivele de Glucosa Normal\n");
	else if(prom<70)
		printf("Nivele de Glucosa Hipoglusemia\n");		
	else
		printf("Sin resultados\n");
}

void liberar(Paciente*pac){
	free(pac->Glucosa);
	free(pac->peso);
	free(pac->Nom);
	free(pac);
	mensajeMSG(1);
}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}
