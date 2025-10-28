#include <stdio.h>
//10 m³ đầu tiên giá 6,000
//10 m³ tiếp theo giá 7,000
//5 m³ tiếp theo giá 8,500
//Tổng tiền = 10×6000 + 10×7000 + 5×8500 = 60,000 + 70,000 + 42,500 = 172,500 VNĐ.
int main() {
    int sovolume; 
    int money = 0; 
    printf("nhap so m3 nuoc tieu thu trong thang:");
    scanf("%d", &sovolume);
    if (sovolume <= 0) {
        printf("khong hop le THI CUTTTT\n");
    }
    else if (sovolume <= 10) {
        money = sovolume * 6000;
    }
    else if (sovolume <= 20) {
        money = 10 * 6000 + (sovolume - 10) * 7000;
    }
    else if (sovolume <= 30) {
        money = 10 * 6000 + 10 * 7000 + (sovolume - 20) * 8500;
    }
    else {
        money = 10 * 6000 + 10 * 7000 + 10 * 8500 + (sovolume - 30) * 10000;
    }
    if (sovolume > 0) {
        printf("so tien phai tra la %d DONG \n", money);
    }

    return 0;
}
