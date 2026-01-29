#include <stdio.h>
#include <stdlib.h>

int main(){
	FILE *giris,*cikis;
	char i,kaynak[50],hedef[50];
	printf("yedeklenecek dosyanin adini ve uzantisini giriniz:");
	gets(kaynak);
	giris = fopen(kaynak,"r");
	if(giris == NULL){
		printf("yedeklenecek dosya bulunamadi");
		exit(1);
	}
	printf("yedeklenecek yeri, dosya adini ve uzantisini girin:");
	gets(hedef);
	cikis = fopen(hedef,"w");
	if(cikis == NULL){
		printf("\ndosya olusturulamadi\n ");
		exit(1);
	}
	for(i=getc(giris);i != EOF;i=getc(giris)){
		putc(i,cikis);
	}
	fclose(giris);
	fclose(cikis);
	printf("yedekleme islemi tamamlandi");
	
	return (0);
		
}
