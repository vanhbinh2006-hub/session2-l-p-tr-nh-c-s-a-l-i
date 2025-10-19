#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien voi cac kieu du lieu co ban

    short a = 10;                 // short: so nguyen nho, 2 byte, pham vi khoang -32768 den 32767
    int b = 1000;                 // int: so nguyen thong thuong, 4 byte, pham vi khoang -2,147,483,648 den 2,147,483,647
    long c = 100000L;             // long: so nguyen lon hon int, thuong 4 hoac 8 byte tuy he thong
    long long d = 10000000000LL;  // long long: so nguyen rat lon, toi thieu 8 byte

    unsigned short e = 65000;     // unsigned short: so nguyen khong dau nho, 2 byte, pham vi 0 den 65535
    unsigned int f = 4000000000U; // unsigned int: so nguyen khong dau, 4 byte, pham vi 0 den 4,294,967,295
    unsigned long g = 3000000000UL; // unsigned long: so nguyen khong dau lon hon int, 4 hoac 8 byte
    unsigned long long h = 18446744073709551615ULL; // unsigned long long: so nguyen khong dau rat lon, toi thieu 8 byte

    char ch = 'A';                // char: ky tu don, 1 byte, luu mot ky tu trong bang ma ASCII

    // In ra gia tri cua cac bien
    printf("a = %hd\n", a);
    printf("b = %d\n", b);
    printf("c = %ld\n", c);
    printf("d = %lld\n", d);
    printf("e = %hu\n", e);
    printf("f = %u\n", f);
    printf("g = %lu\n", g);
    printf("h = %llu\n", h);
    printf("ch = %c\n", ch);

    return 0;
}

