#include <stdio.h>

int main() {

    int a = 5;
    int b = 3;
    int c = 4;
    int d = 2;


    int A;


    A = a * b - 2 * c + 3 * (a - d);


    printf("Gia tri cua a = %d\n", a);
    printf("Gia tri cua b = %d\n", b);
    printf("Gia tri cua c = %d\n", c);
    printf("Gia tri cua d = %d\n", d);
    printf("Gia tri bieu thuc A = a * b - 2 * c + 3 * (a - d) = %d\n", A);

    return 0;
}

