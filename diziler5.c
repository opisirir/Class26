#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	char yazi[5];
	int i,elemansay;
	elemansay=sizeof(yazi)/sizeof(yazi[0]);
	
	for (i=0;i<elemansay;i++){
		printf("\nbir karakter gir:");
		scanf("%c",&yazi[i]);
		if(yazi[i]=='\r'||yazi[i]=='\n')
			i--;
	}
	
	for(i=0;i<elemansay;i++){
		printf("%c",yazi[i]);
	}
	
	return 0;
}
