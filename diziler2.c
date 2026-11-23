#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int i;
	int sayilar[5];
	int elemansay=sizeof(sayilar)/sizeof(sayilar[0]);
	
	for(i=0;i<elemansay;i++){
		printf("%d. elemani gir:",i+1);
		scanf("%d",&sayilar[i]);	
	}
	for(i=0;i<elemansay;i++){
		printf("%d. deger:%d",i+1,sayilar[i]);
	}
		
	return 0;
}
