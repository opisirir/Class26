#include <stdio.h>
#include <stdlib.h>

int Kare(int a){
	int sonuc=a*a;
	return sonuc;
}

int ucgen(int t,int h){
	int alan=(t*h)/2;
	return alan;
}


int main() {
	
	printf("\nprogram basladi.");
	printf("\nGelen deger:%d",Kare(8));
	
	int taban,yukseklik,hesaplanan;
	printf("\n taban degeri giriniz:");scanf("%d",&taban);
	printf("\n yukseklik degeri giriniz:");scanf("%d",&yukseklik);

	hesaplanan=ucgen(taban,yukseklik);
	printf("\nhesaplanan deger:%d",hesaplanan);
	
	printf("\nucgen alani:%d",ucgen(20,10));
	
	return 0;
}
