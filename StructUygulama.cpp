#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Soru 1: Programlama dersindeki öðrenciler için kullanýlacak ‘student’ isimli struct yapýsýný, ‘number’, 
//‘name’, ‘surname’, ‘midtermGrade’ ve ‘finalGrade’ alanlarýndan oluþacak þekilde tanýmlayýnýz. 

//Soru 2: Tanýmladýðýnýz bu yapýyý kullanarak 5 öðrenci için bir pointer diziþi oluþturun. 

//Soru 3: 5 öðrenci için tanýmladýðýnýz pointer dizisi üzerinden ilgili bilgileri döngü kullanarak kullanýcýdan aliniz

//Soru 4: 5 öðrenciye ait vize ve final notu bilgilerini kullanarak ortalama yýl sonu notunu elde ediniz. 

//Soru 5: Öðrenci dizisini isme göre sýralayýnýz.

//Soru 6: Öðrenci listesinde isme göre arama yapýn.


//soru1
typedef struct Student{
	int number;
	char name[50];
	char surname[50];
	int mitermGrade;
	int finalGrade;
}student;

//siralama
void bubbleSort(student *students[],int n){
	int i,k;
	student* gecici;
	for(i=0;i<n-1;i++){
		for(k=0;k<n-1-i;k++){
			if(strcmp(students[k]->name, students[k+1]->name) > 0){
				gecici = students[k];
				students[k]=students[k+1];
				students[k+1]=gecici;
			}
		}
	}
}



int main(){
	int i;
	float ortalama=0,yilSonu;
	//soru2
	student* students[5];
	//soru3
	for(i=0;i<5;i++){
		students[i] = (Student*)malloc(sizeof(Student));
		printf("%d.ogrencinin numarasi: ",i+1);
		scanf("%d",&students[i]->number);
		printf("%d.ogrencinin adi: ",i+1);  
		scanf("%s",students[i]->name);
		printf("%d.ogrencinin soyadi: ",i+1);
		scanf("%s",students[i]->surname);
		printf("%d.ogrencinin vize notu: ",i+1);
		scanf("%d",&students[i]->mitermGrade);
		printf("%d.ogrencinin final notu: ",i+1);
		scanf("%d",&students[i]->finalGrade);
	}
	//soru4
	for(i=0;i<5;i++){
		yilSonu = students[i]->mitermGrade* 0.4 +students[i]->finalGrade* 0.6;
		ortalama += yilSonu;
		printf("%s %s yil sonu notu:%.2f\n ",students[i]->name,students[i]->surname,yilSonu);
	}
	ortalama= ortalama/5;
	printf("\nsinif ortalamasi:%.2f\n ",ortalama);
	
	//soru5
	printf("isme gore siralaniyor...\n");
	bubbleSort(students,5);
	for(i=0;i<5;i++){
		printf("%s %s \n",students[i]->name,students[i]->surname);
	}
	
	//soru6
	char aranan[50];
	printf("aranan ogrenci adini girin: ");
	scanf("%s",aranan);
	
	int found=0;
	
	for(i=0;i<5;i++){
		if(strcmp(students[i]->name,aranan) == 0){
			printf("name:%s,surname:%s,number:%d,midderm:%.2f,final:%.2f",
			          students[i]->name,students[i]->surname,students[i]->number,
					  students[i]->mitermGrade,students[i]->finalGrade);
					  
		    found=1;
		}
	}
	if(!found){
		printf("bulunamadi");
	}
	//serbest birakma
	for(i=0;i<5;i++){
		free(students[i]);
	}
	return 0;
}
