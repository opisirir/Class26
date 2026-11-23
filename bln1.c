#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(int argc, char *argv[]) {
	 int sayi;
	 bool sifirdanKucukmu=false;
	 
	 printf("Bir sayi giriniz:");scanf("%d",&sayi);
	 printf("\n%d",sifirdanKucukmu);
	 
	 if(sayi>0)
	 {
	 	sifirdanKucukmu=false;
	 	printf("\n0 dan buyuk.");
	 }
	 
	 /*if(sifirdanKucukmu==false)
	 {
	 	printf("\n0 dan kucuk.");
	 	printf("\n%d",sifirdanKucukmu);
	 }*/

	return 0;
}
