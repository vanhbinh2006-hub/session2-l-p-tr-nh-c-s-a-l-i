#include <stdio.h>

int main() {

    int a = 20;
    int b = 5;

    int tong, hieu, tich;
    
    float thuong;

    tong = a + b;
    hieu = a - b;
    tich = a * b;
    thuong = (float)a / b;


    printf("Gia tri cua a = %d\n", a);
    printf("Gia tri cua b = %d\n", b);
    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %.2f\n", thuong);
    
    return 0;
}

