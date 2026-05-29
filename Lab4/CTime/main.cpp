#include <iostream>
#include "CTime.h"
using namespace std;

int main() {
    CTime t1;

    cout << "Nhap thoi gian:\n";
    cin >> t1;
    cout << "Thoi gian ban dau: " << t1 << endl;

    CTime t2 = t1 + 45;
    cout << "Cong 45 giay: " << t2 << endl;

    CTime t3 = t1 - 90;
    cout << "Tru 90 giay: " << t3 << endl;

    cout << "Test ++ tien to: " << ++t1 << endl;

    t1++;
    cout << "Test ++ hau to: " << t1 << endl;

    cout << "Test -- tien to: " << --t1 << endl;

    return 0;
}
