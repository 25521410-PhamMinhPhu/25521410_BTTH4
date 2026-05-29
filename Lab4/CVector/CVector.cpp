#include "CVector.h"

CVector::CVector(int chieu) {
    n = chieu;
    v = new double[n];
    for (int i = 0; i < n; i++) {
        v[i] = 0;
    }
}

CVector::CVector(const CVector& vec) {
    n = vec.n;
    v = new double[n];
    for (int i = 0; i < n; i++) {
        v[i] = vec.v[i];
    }
}

CVector::~CVector() {
    delete[] v;
}

CVector& CVector::operator=(const CVector& vec) {
    if (this != &vec) {
        delete[] v;
        n = vec.n;
        v = new double[n];
        for (int i = 0; i < n; i++) {
            v[i] = vec.v[i];
        }
    }
    return *this;
}

CVector CVector::operator+(const CVector& vec) const {
    if (n != vec.n) {
        cout << "Loi: Khong cung so chieu!" << endl;
        return CVector(0);
    }
    CVector kq(n);
    for (int i = 0; i < n; i++) {
        kq.v[i] = v[i] + vec.v[i];
    }
    return kq;
}

CVector CVector::operator-(const CVector& vec) const {
    if (n != vec.n) {
        cout << "Loi: Khong cung so chieu!" << endl;
        return CVector(0);
    }
    CVector kq(n);
    for (int i = 0; i < n; i++) {
        kq.v[i] = v[i] - vec.v[i];
    }
    return kq;
}

double CVector::operator*(const CVector& vec) const {
    if (n != vec.n) {
        cout << "Loi: Khong cung so chieu!" << endl;
        return 0;
    }
    double kq = 0;
    for (int i = 0; i < n; i++) {
        kq += v[i] * vec.v[i];
    }
    return kq;
}

ostream& operator<<(ostream& os, const CVector& vec) {
    os << "(";
    for (int i = 0; i < vec.n; i++) {
        os << vec.v[i];
        if (i < vec.n - 1) os << ", ";
    }
    os << ")";
    return os;
}

istream& operator>>(istream& is, CVector& vec) {
    cout << "Nhap so chieu cua vector: ";
    is >> vec.n;
    delete[] vec.v;
    vec.v = new double[vec.n];
    for (int i = 0; i < vec.n; i++) {
        cout << "Nhap thanh phan thu " << i + 1 << ": ";
        is >> vec.v[i];
    }
    return is;
}
