#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 100

//Kullanýcý tarafýndan istenilen sayýda girilen kelimeleri alfabetik olarak sýralayan programý 
//yazýnýz. 
//Kýsýtlar: 
//1. Sýralama algoritmasý olarak “bubble sort” ve pointers kullanýlmalýdýr. 
//2. Sýralama sýrasýnda “strcmp” ve “strcpy” fonksiyonlarýndan faydalanýlmalýdýr. 
//3. Dinamik hafýza yönetimi kullanýlmalýdýr.
void bubbleSort(char **words,int n){
	char *temp;
	for(int i=0;i<n-1;i++){
		for(int k=0;k<n-i-1;k++){
			if(strcmp(*(words + k),*(words +k+1)) > 0){
				temp = *(words + k);
				*(words + k) = *(words + k +1);
				*(words + k+ 1)= temp;
			}
		}
	}
}

int main(){
	int n,i=0;
	
	printf("kac kelime gireceksiniz: ");
	scanf("%d",&n);
	
	char **words = (char **)malloc(n * sizeof(char *));
	if(words == NULL){
		printf("yer acilamadi");
		return 1;
	}
	
	for(i=0;i<n;i++){
		words[i] = (char *)malloc(MAX_LEN * sizeof(char));
		if(words[i] == NULL){
			printf("bellekte yer acilamadi");
			return 1;
		}
		printf("%d.kelimeyi girin: ",i+1);
		scanf("%s",words[i]);
	}
	
	bubbleSort(words,n);
	
	printf("\nalfabetik siralama\n");
	for(int i=0;i<n;i++){
		printf("%s\n",words[i]);
		free(words[i]);
	}
	free(words);
	return 0;
}
