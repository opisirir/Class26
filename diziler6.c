#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	int sayilar[5];
	int elemansay=sizeof(sayilar)/sizeof(sayilar[0]);
	int i,max,min;
	
	for(i=0;i<elemansay;i++){
		printf("%d. elemani gir:",i+1);
		scanf("%d",&sayilar[i]);
		}
		
		min=sayilar[0];
		max=sayilar[0];
	
	for (i=0;i<elemansay;i++){
		printf("\n%d. deger:%d",i+1,sayilar[i]);
		
		if(sayilar[i]<min)
			min=sayilar[i];
		if(sayilar[i]>max)
			max=sayilar[i];
	}
	
	printf("\ndizideki max sayi:%d",max);
	printf("\ndizideki min sayi:%d",min);
	
	
	
	
	return 0;
}
