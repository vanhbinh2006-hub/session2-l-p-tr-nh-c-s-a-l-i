#include <stdio.h>

int main() {

    int n = 12345;
    int tong = 0;
    int tam; 

    int soGoc = n;


    while (n > 0) {
        tam = n % 10;
        tong = tong + tam;
        n = n / 10;
    }


    printf("So ban dau: %d\n", soGoc);
    printf("Tong cac chu so = %d\n", tong);

    return 0;
}

