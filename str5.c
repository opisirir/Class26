#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

int main(int argc, char *argv[]) {
	
	char metin[]="Merhabalar45,hosgeldiniz90";
	char krk;
	bool metinKaraketerVarMi=true;
	int i;
	
	printf("%d\n",metinKaraketerVarMi);
	
	
	
	int karaktersay=strlen(metin);
	printf("%d\n",karaktersay);
	
	for(i=0;i<karaktersay;i++){
		krk=metin[i];
		if(krk>='a'&&krk<='z' ||krk>='A'&&krk<='Z')
		 {
		 	metinKaraketerVarMi=true;
		 	printf("metin ifade\n");
		 }
		 else
		 	printf("harften farkli da var\n");
		 
		
		
	}
	
	return 0;
}
