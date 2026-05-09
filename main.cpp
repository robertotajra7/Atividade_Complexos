#include <iostream>
#include "Complexo.hpp"

using namespace std;

int main() {
    Complexo a(3, 4);
    Complexo b(1, 2);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;

    cout << "Conjugado de a: " << ~a << endl;
    cout << "Negacao de a: " << -a << endl;

    cout << "Modulo de a: " << (double)a << endl;

    cout << "a + 5 = " << a + 5 << endl;
    cout << "5 + a = " << 5 + a << endl;

    ++a;
    cout << "Depois de ++a: " << a << endl;

    a++;
    cout << "Depois de a++: " << a << endl;

    return 0;
}