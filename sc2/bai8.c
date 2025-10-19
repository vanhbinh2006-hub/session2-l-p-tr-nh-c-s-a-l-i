#include <stdio.h>

int main() {

    int n = 12345;
    int reverse = 0;
    int digit;

    printf("So ban dau: %d\n", n);


    while (n != 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("So dao nguoc: %d\n", reverse);

    return 0;
}

