#include<stdio.h>

int main(){
char daukytu;
  int so_a,so_b;
  printf("xin moi nhap so a va so b va nhap vui long nhap phep tinh ban muon lam nhu +, -, *, / \n "); //  viet la 1 + 2 
  scanf("%d %c %d",&so_a , &daukytu, &so_b);                                                          //   cau truc a (pheptinh) b   
  
//  printf("\n  \n");
 // scanf("%c",&daukytu);
int tong ;
int hieu ;
int tich ;
     float thuong;
  switch(daukytu){
  	case '+':
  		tong = so_a + so_b;
  		
  	//	i
  		printf ("\n %d + %d = %d",so_a , so_b , tong);
  		break;
  	case '-':
	  hieu = so_a - so_b;
	  printf("\n %d - %d = %d", so_a , so_b , hieu);
	  break;
	case '*':
	 tich = so_a * so_b;
	  printf("\n %d * %d = %d", so_a, so_b, tich);
	  break;
//	case '/' :	  //printf("\n %d : %d = %d",so_a , so_b, thuong);
	case '/':
    if (so_b == 0) {
        printf("khong tinh duoc ");
    } else {
        thuong = (float)so_a / so_b;
        printf("\n %d : %d = %.2f", so_a, so_b, thuong);
    }
    break;
    //  return 0;
  }
  return 0;
}