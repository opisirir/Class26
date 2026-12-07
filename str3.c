#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
	char ad[]="Onur";
	char ad2[]="Mahmut";
	char soyad[]="Pisirir";
	char ogreposta[50];
	
	strcpy(ad,ad2);
	printf("%s\n",ad);
	
	//printf("%s %s\n",ad,soyad);
	printf("%s\n",strcat(ad,soyad));
	
	char ogrNo[]="2615022035";
	char stdemail[]="@isparta.edu.tr";
	
    //ogreposta[50]=strcat(ogrNo,stdemail);
	
	printf("%s\n",strcat(ogrNo,stdemail));
	//printf("%s\n",ogreposta);
	
	//strcat(ogreposta,stdemail);
	//char ogreposta[]=strcat(ogreposta,ogrNo,stdemail);
	
	
	
	return 0;
}