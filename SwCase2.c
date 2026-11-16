#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a,b,cevre,alan;
	char secim;
	printf("Programa Hosgeldiniz Lutfen bir secim yapin.");
	printf("\nKare(A)\tDik(B)\tUcgen(C)\tCember(D) secim?");
	scanf("%c",&secim);
	
	switch(secim){
		case 'A':
		case 'a':
		printf("Kenar uzunlugu gir:");
    	scanf("%d",&a);
    	alan=a*a;
    	cevre=4*a;
    	printf("kare alan:%d\t cevresi:%d",alan,cevre);
    	break;

		case 'B':
		case 'b':
		printf("kisa kenar:");
		scanf("%d",&a);
		printf("uzun kenar:");
		scanf("%d",&b);
		alan=a*b;
		cevre=(a+b)*2;
		printf("dik alan:%d\t cevresi:%d",alan,cevre);
        break;
        
		case 'C':
		case 'c':
		printf("Taban gir:");scanf("%d",&a);
		printf("h gir:");scanf("%d",&b);
		alan=(a*b)/2;
		printf("ucgen alan:%d",alan);
        break;
        
		case 'D':
		case 'd':
		printf("yaricap gir:");scanf("%d",&a);
		cevre=2*3.14*a;
		alan=3.14*a*a;
		printf("cemberin alan:%d\t cevre:%d",alan,cevre);
        break;
		
		default:
			printf("Yanlis secim!");
		break;
		
	}
	
	//devami
	printf("\n\tkodun devami");
	
	
	
	
	
	return 0;
}
