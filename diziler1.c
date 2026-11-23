
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int sayilar2[5];
	int sayilar[]={2,5,8,4,10,-9,57,200,7889,100}; 
	
	printf("\n%d",sayilar[4]);
	printf("\n%d",sayilar[0]);
	
	sayilar[4]=44;
	printf("\n%d",sayilar[4]);
	
	printf("\n%zu",sizeof(sayilar));
	int elemanSay=sizeof(sayilar)/sizeof(sayilar[0]);
	printf("\nDizinin eleman sayisi:%d",elemanSay);
	
	
	printf("\n%d",sayilar[8]);
	sayilar[5]=456;
	sayilar[6]=45;
	
	return 0;
}
