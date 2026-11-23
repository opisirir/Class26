#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int i;
	
	/*for (i=0;i<10;i++){
		printf("\nDeger:%d",i);
		if(i==9)
			break;

	}*/
	
	i=0;
	
	/*while(i<5)
	{
		printf("\nDeger:%d",i);
		i++;
		if(i==3)
		break;
	}*/
	
	do{
		printf("\nDeger:%d",i);
		i++;
		if(i==3)
		break;
		
	}while(i<5);
	
	printf("\ndongu disi.");
	
	
	
	return 0;
}
