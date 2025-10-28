#include<stdio.h>
// Thuế phải đóng = Thu nhập × (Thuế suất / 100).

int main(){
	float thunhapchinh;
	printf("moi ban nhap thu nhap vao day:");
	scanf("%f",&thunhapchinh);
	printf("\n thu nhap cua ban la %.2f trieu dong",thunhapchinh);

	float  thuesuat;
	if (thunhapchinh <= 5){
		thuesuat = 5.0 /100;

		float thuephaidong = thunhapchinh * thuesuat ;
		printf("\n thue phai dong la %.2f",thuephaidong);
	} else if (thunhapchinh > 5 && thunhapchinh <= 10){

	thuesuat = 10.0 /100;
	float thuephaidong = thunhapchinh * thuesuat ;
		printf("\n thue phai dong la %.2f",thuephaidong);
	} else if(thunhapchinh > 10 )  { 
	//int thuesuat3 = 15/100;
	thuesuat = 15.0 /100;
	float thuephaidong = thunhapchinh * thuesuat ;
//	int thuephaidong3 = thunhapchinh * thuesuat3;
	printf("\n thue phai dong la %.2f", thuephaidong);
		
	} else {
		printf("\n nhap so lon hon 0");
	}
	
	return 0;
} 


///tôi đang sai ở đâu??