#include<stdio.h>



int main(){
	float diemtrungbinh;
	printf("\n nhap diem trung binh cua ban o day: ");
	scanf("%f",&diemtrungbinh);
	printf("\n diem la %.2f",diemtrungbinh);
	if(diemtrungbinh >= 8){
		printf("\n hoc luc provip");
	} else if(diemtrungbinh >= 6.5){
		printf("\n hoc luc kha");
	} else if (diemtrungbinh >= 5){
		printf("\n hoc luc trung binh");
	} else {
		printf("\n HOC LUC YEU");
	}
	return 0;
}