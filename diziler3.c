#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
		int i;
	int sayilar[10];
	int elemansay=sizeof(sayilar)/sizeof(sayilar[0]);
	int toplam=0;
	
	for(i=0;i<elemansay;i++){
		printf("%d. elemani gir:",i+1);
		scanf("%d",&sayilar[i]);
		toplam+=sayilar[i];	
	}
	for(i=0;i<elemansay;i++){
		printf("\n%d. deger:%d",i+1,sayilar[i]);
	}
	
	printf("\nDizinin toplami:%d",toplam);
	
	
}
