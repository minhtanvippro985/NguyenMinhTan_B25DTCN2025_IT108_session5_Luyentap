#include<stdio.h>


int main(){
	int numbera,numberb ; 
	printf("\n nhap so a");
	scanf("%d",&numbera);
	printf("\n nhap so b");
	scanf("%d",&numberb);

	
	if (numbera > 0 && numberb != 0 ){
		float 	result_x = (-numberb) / numbera;
		printf("\n phuong trinh co nghiem la %.2f ",result_x);
	} else if (numbera == 0) {
		printf("\n vo nghiem");
	} else {
	
	  printf("\n vo so nghiem");
}
   return 0;
}