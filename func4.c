#include <stdio.h>
#include <stdlib.h>

void Kare(int a)
{
	int sonuc=a*a;
	printf("\nSonuc:%d",sonuc);
}

void Dikdortgen(int a,int b){
	int sonuc=a*b;
	printf("\ndikdortgenin alani:%d",sonuc);
	
}


int main() {
	int a=177;
	printf("\nMerhaba program basladi.");
	Kare(8);
	Dikdortgen(5,8);
	Kare(5);
	Kare(3);
	Kare(11);
	Dikdortgen(3,6);
	Dikdortgen(9,10);
	printf("\n%d",a);
	Kare(a);
	
	return 0;
}
