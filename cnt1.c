#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int i;
	
	
	for(i=0;i<5;i++)
	{
	 printf("\nDeger:%d",i);
	 	if(i%2==1)
	 	    {
	 	    	printf("\n son deger:%d",i);
	 	    	break;	
			 }
	
	}
	return 0;
}
