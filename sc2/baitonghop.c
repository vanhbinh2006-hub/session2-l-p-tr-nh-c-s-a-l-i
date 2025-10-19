#include <stdio.h>
#include <math.h>

int main() {

    double a = 2, b = 3, c = 4;
    double S;

    S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2 * a) - (pow(b, 3) / pow(c, 2)) + sqrt(fabs(a - b));

    printf( "%.sf\n");

    return 0;
}

