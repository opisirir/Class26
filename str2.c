#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(int argc, char *argv[]) {
	
	char isim1[10]="Onur";
	char isim2[10]="Mahmut";
	
	printf("isim:%s\n",isim2);
	
	isim1[10]=isim2[10];
	printf("isim:%s\n",isim1);
	
	int boyut=sizeof(isim1);
	printf("boyut:%d\n",boyut);
	
	int karaktersay=strlen(isim2);
	printf("karakter:%d\n",karaktersay);
	
	char selam[4]={'H','i','!','\0'};
	printf("selamdan gelen:%s\n",selam);
	
	printf("%c\n",selam[4]);
	
	
	
	
	
	
	return 0;
}
