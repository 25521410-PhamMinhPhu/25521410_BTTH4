#include <iostream>
#include "CVector.h"
using namespace std;

int main() {
    CVector vec1, vec2;

    cout << "Nhap vector 1:\n";
    cin >> vec1;
    cout << "Nhap vector 2:\n";
    cin >> vec2;

    cout << "Vector 1: " << vec1 << endl;
    cout << "Vector 2: " << vec2 << endl;

    cout << "Tong hai vector: " << vec1 + vec2 << endl;
    cout << "Hieu hai vector: " << vec1 - vec2 << endl;
    cout << "Tich vo huong: " << vec1 * vec2 << endl;

    return 0;
}
