#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(int argc, char *argv[]) {
	
	char karsilama[]="Merhaba, Hosgeldiniz";
	printf("%s\n",karsilama);
	
	printf("%c\n",karsilama[9]);
	
	karsilama[9]='B';
	printf("%s\n",karsilama);
	
	char isimsoyisim[40]="Onur Mahmut";
	printf("%s\n",isimsoyisim);
	printf("%d\n",sizeof(isimsoyisim));
		
	char isim[40];
	scanf("%s",&isim);
	printf("girdiginiz isim:%s\n",isim);
	
	
	
	
	return 0;
}
