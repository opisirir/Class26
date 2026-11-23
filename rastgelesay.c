#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(int argc, char *argv[]) {
	srand(time(NULL));
	int rastgele;
	int rastgele2,i;
	
	
	
	rastgele=rand()%100;
	printf("\nGelen sayi:%d",rastgele);
	rastgele2=50+rand()%100-20+1;
	printf("\nGelen sayi2:%d",rastgele2);
	
	printf("\n ****");
	int sayilar[5];
	
	for (i=0;i<5;i++){
		sayilar[i]=rand()%100+1;
		
	}
	
	for (i=0;i<5;i++){
		printf("\n%d. rastgele deger:%d",i+1,sayilar[i]);
	}
	
	return 0;
}
