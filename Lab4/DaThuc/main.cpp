#include <iostream>
#include "DaThuc.h"
using namespace std;

int main() {
    DaThuc dt1, dt2;

    cout << "Nhap da thuc 1:\n";
    cin >> dt1;
    cout << "Nhap da thuc 2:\n";
    cin >> dt2;

    cout << "Da thuc 1: " << dt1 << endl;
    cout << "Da thuc 2: " << dt2 << endl;

    cout << "Tong hai da thuc: " << dt1 + dt2 << endl;
    cout << "Hieu hai da thuc: " << dt1 - dt2 << endl;

    return 0;
}
