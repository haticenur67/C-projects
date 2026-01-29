#include <stdio.h>
#include <stdlib.h>
#define PI 3.14159265

int main(){
	FILE *dosya;
	double sinus,kosinus;
	int i;
	dosya = fopen("acilar.txt","w");
	if(dosya == NULL){
		printf("dosya olusturulamadi\n");
	}else{
		fprintf(dosya,"derece\tsin\tcos\n");
		fprintf(dosya,"======\t======\t======\n");
		for(i=0;i<=360;i++){
			sinus = sin(i*PI/180);
			fprintf(dosya,"%d\t%.9f\t%.9f\n",i,sinus,kosinus);
		}
		fclose(dosya);
		printf("bilgiler dosyaya yazildi\n");
	}
	return 0;
	
}
