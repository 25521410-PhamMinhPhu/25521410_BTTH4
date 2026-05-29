#include "PhanSo.h"
#include <cmath>

int PhanSo::gcd(int a, int b) const {
    return b == 0 ? abs(a) : gcd(b, a % b);
}

void PhanSo::rutGon() {
    if (mau == 0) return;
    int g = gcd(tu, mau);
    tu /= g;
    mau /= g;
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

PhanSo::PhanSo(int n, int d) {
    tu = n;
    mau = d;
    if (mau == 0) {
        mau = 1;
    }
    rutGon();
}

PhanSo PhanSo::operator+(const PhanSo& ps) const {
    return PhanSo(tu * ps.mau + ps.tu * mau, mau * ps.mau);
}

PhanSo PhanSo::operator-(const PhanSo& ps) const {
    return PhanSo(tu * ps.mau - ps.tu * mau, mau * ps.mau);
}

PhanSo PhanSo::operator*(const PhanSo& ps) const {
    return PhanSo(tu * ps.tu, mau * ps.mau);
}

PhanSo PhanSo::operator/(const PhanSo& ps) const {
    return PhanSo(tu * ps.mau, mau * ps.tu);
}

bool PhanSo::operator==(const PhanSo& ps) const {
    return tu * ps.mau == ps.tu * mau;
}

bool PhanSo::operator!=(const PhanSo& ps) const {
    return !(*this == ps);
}

bool PhanSo::operator>(const PhanSo& ps) const {
    return tu * ps.mau > ps.tu * mau;
}

bool PhanSo::operator<(const PhanSo& ps) const {
    return tu * ps.mau < ps.tu * mau;
}

ostream& operator<<(ostream& os, const PhanSo& ps) {
    if (ps.mau == 1) {
        os << ps.tu;
    } else {
        os << ps.tu << "/" << ps.mau;
    }
    return os;
}

istream& operator>>(istream& is, PhanSo& ps) {
    cout << "Nhap tu so: ";
    is >> ps.tu;
    cout << "Nhap mau so: ";
    is >> ps.mau;
    if (ps.mau == 0) {
        ps.mau = 1;
    }
    ps.rutGon();
    return is;
}
