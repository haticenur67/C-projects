#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct ogrenci{
	char adsoyad[30];
	char ders[20];
	int vize1,vize2,finalnotu;
};

int main(){
	FILE *dosya;
	int i,n;
	float ort;
	printf("ogrenci sayisi: ");
	scanf("%d",&n);
	getchar();
	struct ogrenci ogr;
	dosya = fopen("dersler.dat","w");
	if(dosya == NULL){
		printf("dosya olusturulamadi\n");
	}else{
		for(i=0;i<n;i++){
			printf("adi soyadi: ");
			fgets(ogr.adsoyad,sizeof(ogr.adsoyad),stdin);
			ogr.adsoyad[strcspn(ogr.adsoyad,"\n")] = '\0';
			printf("ders adi: ");
			fgets(ogr.ders,sizeof(ogr.ders),stdin);
			ogr.ders[strcspn(ogr.ders,"\n")] = '\0';
			printf("vize 1 notu:");
			scanf("%d",&ogr.vize1);
			printf("vize 2 notu:");
			scanf("%d",&ogr.vize2);
			printf("final notu:");
			scanf("%d",&ogr.finalnotu);
			getchar();
			ort = (float) ogr.vize1*0.2+(float) ogr.vize2*0.2+(float) ogr.finalnotu*0.6;
			fprintf(dosya,"%s\t%s\t%d\t%d\t%d\t%.2f\n",ogr.adsoyad,ogr.ders,
			ogr.vize1,ogr.vize2,ogr.finalnotu,ort);
			 
		}
		fclose(dosya);
	}
	return 0;
}

