#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int secim,a,b,cevre,alan;
	printf("Programa Hosgeldiniz Lutfen bir secim yapin.");
	printf("\nKare(1)\tDik(2)\tUcgen(3)\tCember(4) secim?");
	scanf("%d",&secim);
	
	switch(secim){
		case 1:
		printf("Kenar uzunlugu gir:");
    	scanf("%d",&a);
    	alan=a*a;
    	cevre=4*a;
    	printf("kare alan:%d\t cevresi:%d",alan,cevre);
    	break;

		case 2:
		printf("kisa kenar:");
		scanf("%d",&a);
		printf("uzun kenar:");
		scanf("%d",&b);
		alan=a*b;
		cevre=(a+b)*2;
		printf("dik alan:%d\t cevresi:%d",alan,cevre);
        break;
		case 3:
		printf("Taban gir:");scanf("%d",&a);
		printf("h gir:");scanf("%d",&b);
		alan=(a*b)/2;
		printf("ucgen alan:%d",alan);
        break;
        
		case 4:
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
	printf("kodun devami");
	
	
	
	
	
	return 0;
}
