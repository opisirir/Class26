#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	int elemansay;
	int i;
	
	printf("Kac elemanli:");scanf("%d",&elemansay);
	
	int sayilar[elemansay];

	
	for(i=0;i<elemansay;i++)
	{
		printf("\n%d. eleman:",i+1);scanf("%d",&sayilar[i]);
	}
	for(i=0;i<elemansay;i++){
		
		printf("\n%d. deger:%d",i+1,sayilar[i]);
	}
	
	return 0;
}
