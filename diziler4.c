#include <stdio.h>
#include <stdlib.h>


int main(int argc, char *argv[]) {
	
	char yazi[]={'O','n','u','r','A',' ','K','X'};
	int elemansay=sizeof(yazi)/sizeof(yazi[0]);
	int i;
	
	for(i=0;i<elemansay;i++){
		printf("%c",yazi[i]);
		
	}
	
	
	
	
	
	
	
	
	//printf("isim giriniz:");gets(isim);
	//printf("Girilen isim:");puts(isim);
	
	
	/*
	scanf("%c",isim);
	
	printf("girilen isim:%c",isim);
	*/
	
	
	return 0;
}
