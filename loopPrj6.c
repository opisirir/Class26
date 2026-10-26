#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int toplam,i;
	toplam=0;
	int sayac=0;
	for(i=0;i<555;i++)
	{
		
		if(i%2==1)
		{
		printf("\ni degeri:%d",i);
		toplam+=i;
		sayac++;	
		}
		
	}//done
	
	printf("\ntoplam:%d",toplam);
	printf("tek sayilar adedi:%d",sayac);
	
	return 0;
}
