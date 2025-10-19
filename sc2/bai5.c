#include <stdio.h>

int main() {

    int a = 10;
    int b = 20;
    float c = 5.5;


    float tongThuc;
    int tongNguyen;


    tongThuc = a + b + c;


    tongNguyen = a + b + (int)c;


    printf("Gia tri a = %d\n", a);
    printf("Gia tri b = %d\n", b);
    printf("Gia tri c = %.2f\n", c);
    printf("Tong thuc cua 3 so = %.2f\n", tongThuc);
    printf("Tong nguyen cua 3 so = %d\n", tongNguyen);

    return 0;
}

