#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	int i,tutar,toplam,ort;
	toplam=0;
	printf("fatura ort hesaplar\n");
	
	for(i=0;i<5;i++){
		printf("%d. faturayi gir",i+1);
		scanf("%d",&tutar);
		toplam+=tutar; //toplam=toplam+tutar;
	}
	
	ort=toplam/(i);
	printf("ort:%d",ort);
	
	return 0;
}
