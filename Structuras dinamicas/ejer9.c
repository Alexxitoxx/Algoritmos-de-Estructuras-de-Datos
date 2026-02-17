#include <stdio.h>
#include <stdlib.h>

typedef struct{
	int H;
	int	M;
	char T;
}est;

int filas();
est**crearM(est**,int);
est**Dardatos(est**,int);
void liberar(est**,int);
void mensajeMSG(int);
void ten(est**,int);
void lista(est**,int);
void implis(int[],int[],int[]);

void main(){
	est**at;
	int fil;
	
	fil=filas();
	at=crearM(at,fil);;
	at=Dardatos(at,fil);
	ten(at,fil);
	lista(at,fil);
	liberar(at,fil);
}

int filas(){
	int fil;
	printf("Dame el numero de distritos que quieres ingresar, el valor tiene que se igual o mayor a 2 y menor que 8, en caso de no ingresar un valor con dichos parametros el programa se va a cerrar\n");
	scanf("%d",&fil);
	if(fil>=2 && fil<8)
		return fil;
	else
		printf("yhola");
		exit(0);
}

est**crearM(est**at,int fil){
	int i;
	at=(est**)malloc(fil*sizeof(est*));
	if(at==NULL){
		mensajeMSG(0);
		exit(0);
	}
	for(i=0;i<fil;i++){
		at[i]=(est*)malloc(4*sizeof(est));
	}
	return at;
}

est**Dardatos(est**at,int fil){
	int i,j;
	printf("Datos de la matriz de tendencia de crecimiento\n");
	for(i=0;i<fil;i++){
		for(j=0;j<4;j++){
			if(j==0){
				printf("Distrito %d ano 1981\n",i+1);
				printf("Numero de hombres\n");
				scanf("%d",&at[i][j].H);
				printf("Numero de mujeres\n");
				scanf("%d",&at[i][j].M);
			}
			if(j==1){
				printf("Distrito %d ano 1986\n",i+1);
				printf("Numero de hombres\n");
				scanf("%d",&at[i][j].H);
				printf("Numero de mujeres\n");
				scanf("%d",&at[i][j].M);
			}
			if(j==2){
				printf("Distrito %d ano 1991\n",i+1);
				printf("Numero de hombres\n");
				scanf("%d",&at[i][j].H);
				printf("Numero de mujeres\n");
				scanf("%d",&at[i][j].M);
			}
			if(j==3){
				printf("Distrito %d ano 1996\n",i+1);
				printf("Numero de hombres\n");
				scanf("%d",&at[i][j].H);
				printf("Numero de mujeres\n");
				scanf("%d",&at[i][j].M);
			}
		}
	}
	return at;
}

void ten(est**at,int fil){
	int i,j;
	for(i=0;i<fil;i++){
		at[i][0].T='+';
		for(j=1;j<4;j++){
			if(at[i][j].M+at[i][j].H<at[i][j-1].M+at[i][j-1].H)
				at[i][j].T='-';
			else if(at[i][j].M+at[i][j].H>at[i][j-1].M+at[i][j-1].H)
			at[i][j].T='+';	
			else if(at[i][j].M+at[i][j].H==at[i][j-1].M+at[i][j-1].H)
			at[i][j].T='=';
		}
	}
}

void lista(est**at,int fil){
	int i,j,a,b,c,tens,p[10],n[10],id[10];
	a,b,c=0;
	for(i=0;i<fil;i++){
		tens=0;
		for(j=0;j<4;j++){
			if(at[i][j].T=='-')
				tens--;
			else if(at[i][j].T=='+')
				tens++;
		}
	if(tens<0)
		n[a]=i+1;
		a++;
	if(tens==0)
		id[b]=i+1;
		b++;
	if(tens>0)
		p[c]=i+1
		;
		c++;
	}
	implis(p,n,id);
}

void implis(int p[],int n[], int id[]){
	int i,j,k;
		printf("lista de distritos con mayor tendencia de crecimiento\n");
	for(k=0;k!='\0';k++)
		printf("Distrito %d",p[k]);
	printf("lista de distritos con menor tendencia de crecimiento\n");
	for(k=0;k!='\0';k++)
		printf("Distrito %d",n[k]);
	printf("Distritos con igual tendencia de crecimiento en todos sus anos\n");
	for(k=0;k!='\0';k++)
		printf("Distrito %d",id[k]);
}


void liberar(est**at,int fil){
	int i;
	for(i=0;i<fil;i++)
		free(at[i]);
	free(at);
	mensajeMSG(1);

}

void mensajeMSG(int msg){
	char*mensaje[]={"No hay memoria disponible...\n","Memoria liberada...\n"};
	printf("%s",mensaje[msg]);
}
