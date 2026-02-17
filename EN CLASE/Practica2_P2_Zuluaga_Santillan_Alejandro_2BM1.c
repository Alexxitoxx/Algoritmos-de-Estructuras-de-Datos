#include <stdio.h>
#include <stdlib.h>

typedef struct{
	char dir[30];
	char provi[30];
	int cod;
}direccion;

typedef struct{
	char*nom;
	int ant;
	float v[3];
	direccion*Info_dir;
}empleo;

void mensajeMSG(int);
void liberar(empleo*);
void empleados(int*);
empleo*crearA(empleo*,int);
empleo*datosA(empleo*,int);
void mostrar(empleo*,int);

void main(){
	int n;
	empleo*emp;
	
	empleados(&n);
	emp=crearA(emp,n);
	emp=datosA(emp,n);
	mostrar(emp,n);
	liberar(emp);
}

empleo*crearA(empleo*emp,int n){
	int i;
	emp=(empleo*)malloc(n*sizeof(empleo));
	if(emp==NULL){
		mensajeMSG(0);
		exit(0);
	}
	
	for(i=0;i<n;i++)
	{
		emp[i].nom=(char*)malloc(30*sizeof(char));
		if(emp[i].nom==NULL){
		mensajeMSG(0);
		exit(0);
		}
		emp[i].Info_dir=(direccion*)malloc(n*sizeof(direccion));
		if(emp[i].Info_dir==NULL){
		mensajeMSG(0);
		exit(0);
		}
	}
	return emp;
}

empleo*datosA(empleo*emp,int n){
	int i,j;
	for(i=0;i<n;i++){
		getchar();
		printf("Introduzca los datos del Empleado %d\n",i+1);
		printf("Danos el nombre del empleado:\n");
		scanf("%[^\n]",emp[i].nom);
		printf("Antiguedad en años:\n");
		scanf("%d",&emp[i].ant);
		getchar();
		for(j=0;j<3;j++){
			printf("Ventas[%d]:\n",j+1);
			scanf("%f",&emp[i].v[j]);
		}
		getchar();
		printf("Direccion:\n");
		scanf("%[^\n]",emp[i].Info_dir->dir);
		getchar();
		printf("Providencia:\n");
		scanf("%[^\n]",emp[i].Info_dir->provi);
		getchar();
		printf("Codigo postal:\n");
		scanf("%d",&emp[i].Info_dir->cod);
	}
	return emp;

}

void mostrar(empleo*emp,int n){
	int i,j;
	float sum,prom;
	for(i=0;i<n;i++){
		if(emp[i].Info_dir->cod==7312){
			printf("Los datos del empleado %d\n",i+1);
			printf("Nombre:%s\n",emp[i].nom);
			printf("Años de antiguedad:%d\n",emp[i].ant);
			for(j=0;j<3;j++){
				printf("Venta %d:%.2f\n",j+1,emp[i].v[j]);
				sum+=emp[i].v[j];	
			}
			printf("Pomedio de ventas:%.2f\n",prom=sum/3);
			sum=0;
			prom=0;
			printf("Direccion:%s\n",emp[i].Info_dir->dir);
			printf("Providencia:%s\n",emp[i].Info_dir->provi);
			printf("Codigo postal:%d\n",emp[i].Info_dir->cod);
		}
		else
			printf("No puede aver un empleado con un codigo postal no autorizado\n");
	}	
}

void empleados(int*n){
	printf("Dame el numero de empleados que quieres registrar\n");
	scanf("%d",n);
}

void liberar(empleo*emp){
	free(emp->nom);
	free(emp->Info_dir);
	free(emp);
	mensajeMSG(1);
}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}
