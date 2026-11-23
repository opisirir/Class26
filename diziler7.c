#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int sayilar[5];
	int i,j,elemansay;
	int kova;
	
	elemansay=sizeof(sayilar)/sizeof(sayilar[0]);
	
	for (i=0;i<elemansay;i++){
		printf("\n%d. eleman gir:",i+1);scanf("%d",&sayilar[i]);
	}
	for(i=0;i<elemansay;i++)
	{
		for(j=i+1;j<elemansay;j++)
		{
			if(sayilar[i]<sayilar[j])
			{
				kova=sayilar[i];
				sayilar[i]=sayilar[j];
				sayilar[j]=kova;
			}
			
		}	
    }
	
	
	printf("\n *** siralali dizi ***");
	
	for(i=0;i<elemansay;i++){
		
		printf("\n%d. deger:%d",i+1,sayilar[i]);
	}

	
	
	
	/*
	for (i=elemansay-1;i>=0;i--)
	{
		printf("\n%d. deger:%d",i+1,sayilar[i]);
	}
	*/
	
	
	
	
	return 0;
}
