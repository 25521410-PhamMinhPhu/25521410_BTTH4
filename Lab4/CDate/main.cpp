#include <iostream>
#include "CDate.h"
using namespace std;

int main() {
    CDate d1, d2;

    cout << "Nhap ngay thu nhat:\n";
    cin >> d1;
    cout << "Nhap ngay thu hai:\n";
    cin >> d2;

    cout << "Ngay 1: " << d1 << endl;
    cout << "Ngay 2: " << d2 << endl;

    cout << "Ngay 1 cong 10 ngay: " << d1 + 10 << endl;
    cout << "Ngay 1 tru 5 ngay: " << d1 - 5 << endl;

    cout << "Khoang cach giua hai ngay: " << d1 - d2 << " ngay" << endl;

    cout << "Test ++ tien to: " << ++d1 << endl;
    cout << "Test -- tien to: " << --d1 << endl;

    return 0;
}
