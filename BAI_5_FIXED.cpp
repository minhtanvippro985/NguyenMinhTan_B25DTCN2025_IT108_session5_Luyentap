#include<stdio.h>

int main(){
	int sotuoicuatoi;
	printf("nhap so tuoi cua ban:");
	scanf("%d",&sotuoicuatoi);
	printf("\n so tuoi cua ban la %d",sotuoicuatoi);
	int so_tien = 20000;
	int phantram = 100;
	float  caigiadagiam;
	float saukhigiamgia;
	if (sotuoicuatoi < 6 && sotuoicuatoi > 0) {
		caigiadagiam = 0 / 100;
		saukhigiamgia = so_tien * caigiadagiam;
	    printf("\n mien phi %.2f dong :)",saukhigiamgia);
	} else if(sotuoicuatoi >=6 && sotuoicuatoi <= 18){
		caigiadagiam = 50.0 /100;
		saukhigiamgia = so_tien * caigiadagiam;
		printf("\n gia ve giam tu 20k xuong %.2fk",saukhigiamgia);
	} else if(sotuoicuatoi >= 19 && sotuoicuatoi <= 60){
		caigiadagiam = 100 /100;
		saukhigiamgia = so_tien * caigiadagiam;
		printf("\n gia ve giu nguyen %.2fk",saukhigiamgia);
	} else if(sotuoicuatoi > 60 ){
		caigiadagiam = (float) 70.0 / 100;
		saukhigiamgia = (float)so_tien * caigiadagiam;
		printf("\n gia ve giam tu 20k xuong %.2f k",saukhigiamgia);
		
} else {
	printf("\n vui long nhap lai....");
}

return 0;
}