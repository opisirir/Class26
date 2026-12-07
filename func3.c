#include <stdio.h>
#include <stdlib.h>

int main() {
	printf("\program basladi.");
	toplama();
	printf("\programin devami.");
	toplama();
	
	
	return 0;
}


void toplama(){
	int x,y,toplam;
	printf("\n1. sayiyi girin:");scanf("%d",&x);
	printf("\n2. sayiyi girin:");scanf("%d",&y);
	toplam=x+y;
	printf("\nSonuc:%d",toplam);
	
}
