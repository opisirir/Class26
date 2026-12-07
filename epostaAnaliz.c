#include <stdio.h>
#include <string.h>

int main(void) {
	
	//ornek eposta: l2614560090@isparta.edu.tr
	
    char eposta[50];
    char duzey[2] = {0};
    char yil[3] = {0};
    char ogretim[2] = {0};
    char fakulte[3] = {0};
    char bolum[3] = {0};
    char sira[4] = {0};

    printf("E-postanizi giriniz: ");
    scanf("%s", eposta);

        strncpy(duzey, &eposta[0], 1);
        strncpy(yil, &eposta[1], 2);
        strncpy(ogretim, &eposta[3], 1);
        strncpy(fakulte, &eposta[4], 2);
        strncpy(bolum, &eposta[6], 2);
        strncpy(sira, &eposta[8], 3);

      
        printf("Giris yili:20%s\n", yil);
        printf("Ogretim turu: %s. ogretim\n", ogretim);
        
         if (strcmp(duzey, "l") == 0) {
            printf("Ogrenim Duzeyi:Lisans\n");
        } else {
            printf("Ogrenim Duzeyi:Onlisans\n");
        }

        if (strcmp(fakulte, "45") == 0) {
            printf("Fakulte: Teknoloji Fakultesi\n");
        } else {
            printf("Fakulte kodu bilinmiyor.\n");
        }

        if (strcmp(bolum, "60") == 0) {
            printf("Bolum: EEM\n");
        } else {
            printf("Bolum kodu bilinmiyor.\n");
        }

        printf("Sinav giris sirasi: %s\n", sira);
        
        //uygulama dersinde eksiklikler var ornek olması amacıyla paylasildi. 

    return 0;
}