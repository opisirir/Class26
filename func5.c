#include <stdio.h>
#include <stdlib.h>

void Kare(int a){
	int sonuc=a*a;
	printf("\nkarenin alani:%d",sonuc);
	int cevre=4*a;
	printf("\nkarenin cevresi:%d",cevre);
}

void ucgen(int h,int taban){
	int alan=(taban*h)/2;
	printf("\nucgenin alani:%d",alan);
	
}


int main(int argc, char *argv[]) {
	int kenar,t,yuk;
	printf("kare icin deger giriniz:");scanf("%d",&kenar); //5
	//Kare(45);
	Kare(kenar);//5
    printf("\nburasi fonk. sonrasi");
	
	printf("\ntaban giriniz:");scanf("%d",&t);
	printf("\nyukseklik giriniz:");scanf("%d",&yuk);
	ucgen(t,yuk);
	ucgen(40,9);

	
	
	return 0;
}
