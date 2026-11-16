#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(int argc, char *argv[]) {
	bool devamMi;
	int toplam,i,sayi;
	char secim;
	devamMi=true;
	toplam=0;
	
	while(devamMi==true)
	{
		printf("Sayi giriniz:");scanf("%d",&sayi);
		toplam+=sayi;
		
		printf("Devam mi E/H:");scanf(" %c",&secim);
		if(secim !='E' && secim !='e')
		{
			devamMi=false;
		}
	
	}
	
	printf("\nToplam:%d",toplam);
	
	
	
	
	
	
	
	
	return 0;
}
