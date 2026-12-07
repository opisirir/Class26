#include <stdio.h>
#include <stdlib.h>


int topla(int a,int b){
	return a+b;
}


int main(int argc, char *argv[]) {
	

	
	int toplam;
	toplam=topla(4,5);
	printf("\ngelen deger:%d",toplam);
	printf("\nfonk gelen deger:%d",topla(90,100));
	
	
	
	
	return 0;
}
