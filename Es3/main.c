#include <stdio.h>
#include <stdlib.h>

#define N 5

// PROTOTIPI
int scriviFile(int v[],int dim,char* nomefile);
int leggiFile(const int v[], int* dim, char* nomefile);

// MAIN
int main(int argc, char *argv[]) {
	int vet[N] = {10,20,30,40,50};
	int let[N];
	int risp = scriviFile(vet,N,"es1.txt");
	if(risp==0) printf("Errore scrittura file\n");
	risp = leggiFile(vet,N,"es1.txt");
	if(risp==0) printf("Errore lettura file\n");
	
	return 0;
}

// FUNZIONI
int scriviFile(int v[],int dim,char* nomefile){
	FILE *f;
	f = fopen(nomefile,"wb");
	if(f==NULL) return 0;
	fwrite(&v,sizeof(int),dim,f);
	fclose(f);
	return 1;
}

int leggiFile(const int v[], int* dim, char* nomefile){
	FILE *f;
	int i;
	f = fopen(nomefile,"rb");
	if(f==NULL) return 0;
	fread(&v,sizeof(int),dim,f);
	for(i=0;i<dim;i++) printf("%d ",v[i]);
	printf("\n");
	fclose(f);
	return 1;
}
