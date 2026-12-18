#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int var = 12;
	int var_letta;
	FILE *f_txt;
	FILE *f_bin;
	
	// Scrittura su File
	f_txt = fopen("esempio1.txt","w");
	if(f_txt == NULL){
		printf("Errore apertura file. Variabile w");
		return 1;
	}
	
	fprintf(f_txt,"%d",var);
	fclose(f_txt);
	
	// Lettura da File
	f_txt = fopen("esempio1.txt","r");
	if(f_txt == NULL){
		printf("Errore apertura file. Variabile r");
		return 1;
	}
	
	fscanf(f_txt,"%d",&var_letta);
	printf("Valore letto: %d\n",var_letta);
	fclose(f_txt);
	
	// Scrittura Bin
	var = 25;
	f_bin = fopen("esempio1bin.txt","wb");
	if(f_bin == NULL){
		printf("Errore apertura file. Variabile wb");
		return 1;
	}
	
	fwrite(&var, sizeof(var),1,f_bin);
	// fwrite(&var,sizeof(int),1,f_bin);
	fclose(f_bin);
	
	//Lettura Bin
	f_bin = fopen("esempio1bin.txt","rb");
	if(f_bin == NULL){
		printf("Errore apertura file. Variabile rb");
		return 1;
	}
	
	fread(&var_letta,sizeof(var_letta),1,f_bin);
	printf("Valore letto bin: %d\n",var_letta);
	fclose(f_bin);
	
	return 0;
}
