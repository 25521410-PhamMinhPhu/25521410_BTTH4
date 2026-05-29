#include <iostream>
#include "CMatrix.h"
using namespace std;

int main() {
    CMatrix mt1, mt2;

    cout << "Nhap ma tran 1:\n";
    cin >> mt1;
    cout << "Nhap ma tran 2:\n";
    cin >> mt2;

    cout << "Ma tran 1:\n" << mt1;
    cout << "Ma tran 2:\n" << mt2;

    cout << "Tong hai ma tran:\n" << mt1 + mt2;
    cout << "Hieu hai ma tran:\n" << mt1 - mt2;
    cout << "Tich hai ma tran:\n" << mt1 * mt2;

    cout << "\nTich Ma Tran 1 voi Vector\n";
    mt1.nhanVector();

    return 0;
}
