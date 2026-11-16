#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int i,akim;
	int toplam=0;
	
	for(i=0;i<5;i++){
		printf("%d. akim degeri:",i+1);
		scanf("%d",&akim);
		if(akim<0)
		{
			    printf("Akim negatif olamaz.");
			    i--;
				continue;
		}
		

		toplam+=akim;
	}
	
	printf("\nToplam:%d",toplam);
	
	
	
	return 0;
}
