#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int ort,toplam,sayac,tutar;
	
	printf("Bu program 12 aylik ort fatura hesaplar\n");
	sayac=1;
	toplam=0;
	
	while(sayac<=12){
		printf("%d. fatura giriniz:",sayac);
		scanf("%d",&tutar);
		toplam=toplam+tutar;
		sayac++;
	}
	//false
	ort=toplam/sayac;
	printf("fatura ortalamaniz:%d",ort);
	
	
	return 0;
}
