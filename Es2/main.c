#include <stdio.h>
#include <stdlib.h>

#define N 5

int main(int argc, char *argv[]) {
	int vet[N] = {0,1,4,9,16};
	int vet2[N] = {10,20,30,40,50};
	int vet_letto[N];
	FILE *f_txt;
	FILE *f_bin;
	int i,j,dim;
	
	// W
	f_txt = fopen("es2array.txt","w");
	if(f_txt == NULL){
		printf("Errore apertura file. Variabile w");
		return 1;
	}
	fprintf(f_txt,"%d\n",N);
	for(i=0;i<N;i++){
		fprintf(f_txt,"%d\n",vet[i]);
	}
	fclose(f_txt);
	
	// R
	f_txt = fopen("es2array.txt","r");
	if(f_txt == NULL){
		printf("Errore apertura file. Variabile r");
		return 1;
	}
	fscanf(f_txt,"%d",&dim);
	j=0;
	while(fscanf(f_txt,"%d",&vet_letto[j])==1) j++;
	printf("Valori letti (2): ");
	for(i=0;i<j;i++) printf("%d ",vet_letto[i]);
	printf("\n");
	fclose(f_txt);
	
	
	// W bin ++veloce
	f_bin = fopen("es2bin.txt","wb");
	if(f_bin == NULL){
		printf("Errore apertura file. Variabile wb");
		return 1;
	}
	fwrite(vet2,sizeof(int),N,f_bin);
	fclose(f_bin);
	
	// R bin ++veloce
	f_bin = fopen("es2bin.txt","rb");
	if(f_bin == NULL){
		printf("Errore apertura file. Variabile rb");
		return 1;
	}
	fread(&vet2,sizeof(int),N,f_bin);
	printf("Valori letti bin: ");
	for(i=0;i<N;i++) printf("%d ",vet2[i]);
	printf("\n");
	fclose(f_bin);
	
	return 0;
}
