#include <iostream>
#include <cmat h>

using namespace std;

int main() {

    double a = 3, b = 4, c = 2;
    double S;


    S = (sqrt(a * a + b * b) / (c + 1)) + (a * b / c) - sqrt(fabs(a - b) + c * c);


    cout << "Gia tri bieu thuc S = " << S << endl;

    return 0;
}

