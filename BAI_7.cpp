#include <stdio.h>

int main() {
    char swag;
    printf("Nhap mot ky tu: ");
    scanf("%c", &swag);
    if (swag >= 'a' && swag <= 'z') {
        printf("chu tuong ung: %c\n", swag - 32);
    }
    else if (swag >= 'A' && swag <= 'Z') {
        printf("chu tuong ung: %c\n", swag + 32);
    }
    else {
        printf("GET OUT\n");
    }

    return 0;
}
