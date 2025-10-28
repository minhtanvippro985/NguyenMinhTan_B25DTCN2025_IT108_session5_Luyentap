#include<stdio.h>


int main(){
	int so_a,so_b;
	printf("xin moi nhap so a cua ban:");
	scanf("%d", &so_a);
	printf("\n xin moi nhap so b cua ban:");
	scanf("%d",&so_b);
	printf("\n so a ,b lan lan luot la %d va %d",so_a,so_b );
	
	if(so_a < so_b){
		printf("\n so lon hon la %d",so_b);
	} else if(so_a > so_b) {
		printf("\n so lon hon la %d",so_a);
	
	} else{
		printf("\n hai so bang nhau");
	}
	
	return 0;
}