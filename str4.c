#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(int argc, char *argv[]) {
	char yazi1[]="Hi";
	char yazi2[]="Hi";
	int fark;
	bool varMi;
	
	fark=strcmp(yazi1,yazi2);
	printf("Gelen deger:%d\n",fark);
	
	if(fark<0)
	{
		printf("yazilar farkli\n");
	}
	else
		printf("Yazilar ayni.\n");
		
	char isim[]="Onur Mahmut";
	
	varMi=strchr(isim,'M');
	printf("karakter gelen deger:%d\n",varMi);
	
	varMi=strstr(isim,"nu");
	printf("string gelen deger:%d\n",varMi);
	if(varMi>0)
	printf("Evet\n");
	
	
	
	
	
	
	
	
	return 0;
}
