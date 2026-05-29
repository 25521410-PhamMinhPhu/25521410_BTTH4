#include <iostream>
#include "PhanSo.h"
using namespace std;

int main() {
    PhanSo ps1, ps2;

    cout << "Nhap phan so 1:\n";
    cin >> ps1;
    cout << "Nhap phan so 2:\n";
    cin >> ps2;

    PhanSo psDacBiet(6);
    cout << "Phan so dac biet: " << psDacBiet << endl;

    cout << "Tong: " << ps1 + ps2 << endl;
    cout << "Hieu: " << ps1 - ps2 << endl;
    cout << "Tich: " << ps1 * ps2 << endl;
    cout << "Thuong: " << ps1 / ps2 << endl;

    if (ps1 == ps2)
        cout << "Hai phan so bang nhau" << endl;
    else if (ps1 > ps2)
        cout << "Phan so 1 lon hon phan so 2" << endl;
    else
        cout << "Phan so 1 nho hon phan so 2" << endl;
    cout << "Cong voi so nguyen: " << ps1 + PhanSo(4) << endl;
    return 0;
}
