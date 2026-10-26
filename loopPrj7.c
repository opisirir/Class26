#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int i,toplam,deger,ort,ciftadet;
	toplam=0;
	printf("hangi degere kadar toplam istersiniz?:");
	scanf("%d",&deger);
	
	for(i=0;i<deger;i++)
	{
		printf("\n%d i degeri:",i);
		if(i%2==0)
		{
			toplam+=i;
			ciftadet++;	
		}
		
	}
	
	printf("\nsayilar toplami:%d",toplam);
	printf("\ncift sayi adet:%d",ciftadet);
	
	
	return 0;
}
