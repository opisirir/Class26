#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	bool SensorAcikMi=false;
	
	printf("\nSensor durum:%d",SensorAcikMi);
	
	SensorAcikMi=true;
	printf("\nSensor durum:%d",SensorAcikMi);
	
	if(SensorAcikMi==true)   //if(SensorAcikMi)
	{
		printf("\nVeriler geliyor:");
	}
	else
		printf("\nVeri akisi yok.");
	
	
	
	
	return 0;
}
