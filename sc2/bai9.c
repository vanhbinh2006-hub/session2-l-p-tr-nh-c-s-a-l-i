#include <stdio.h>
#include <math.h>

int main() {

    float a = 2.0;
    float b = 3.0;
    float c = 1.0;

    float A;

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri a = %.2f\n", a);
    printf("Gia tri b = %.2f\n", b);
    printf("Gia tri c = %.2f\n", c);
    printf("Gia tri bieu thuc A = a^3 + b^2 +

