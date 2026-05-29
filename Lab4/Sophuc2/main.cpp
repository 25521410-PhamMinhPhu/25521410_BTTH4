#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
    SoPhuc sp1, sp2;
    cout << "Nhap so phuc 1:\n";
    cin >> sp1;
    cout << "Nhap so phuc 2:\n";
    cin >> sp2;
    SoPhuc spDacBiet(7.5);
    cout << "So phuc dac biet: " << spDacBiet << endl;
    cout << "Tong: " << sp1 + sp2 << endl;
    cout << "Hieu: " << sp1 - sp2 << endl;
    cout << "Tich: " << sp1 * sp2 << endl;
    cout << "Thuong: " << sp1 / sp2 << endl;
    if (sp1 == sp2)
        cout << "Hai so phuc bang nhau" << endl;
    else
        cout << "Hai so phuc khac nhau" << endl;
    cout << "Cong voi so thuc: " << sp1 + SoPhuc(5) << endl;
    return 0;
}
