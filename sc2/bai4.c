#include <stdio.h>

int main() {

    int chieuDai = 10;
    int chieuRong = 5;

    int chuVi, dienTich;


    chuVi = 2 * (chieuDai + chieuRong);
    dienTich = chieuDai * chieuRong;


    printf("Chieu dai = %d\n", chieuDai);
    printf("Chieu rong = %d\n", chieuRong);
    printf("Chu vi hinh chu nhat = %d\n", chuVi);
    printf("Dien tich hinh chu nhat = %d\n", dienTich);

    return 0;
}

