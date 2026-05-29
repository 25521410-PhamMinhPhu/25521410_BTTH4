#include "DaThuc.h"

DaThuc::DaThuc(int b) {
    bac = b;
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; i++) {
        heSo[i] = 0;
    }
}

DaThuc::DaThuc(const DaThuc& dt) {
    bac = dt.bac;
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; i++) {
        heSo[i] = dt.heSo[i];
    }
}

DaThuc::~DaThuc() {
    delete[] heSo;
}

DaThuc& DaThuc::operator=(const DaThuc& dt) {
    if (this != &dt) {
        delete[] heSo;
        bac = dt.bac;
        heSo = new double[bac + 1];
        for (int i = 0; i <= bac; i++) {
            heSo[i] = dt.heSo[i];
        }
    }
    return *this;
}

DaThuc DaThuc::operator+(const DaThuc& dt) const {
    int maxBac = (bac > dt.bac) ? bac : dt.bac;
    DaThuc kq(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double h1 = (i <= bac) ? heSo[i] : 0;
        double h2 = (i <= dt.bac) ? dt.heSo[i] : 0;
        kq.heSo[i] = h1 + h2;
    }
    return kq;
}

DaThuc DaThuc::operator-(const DaThuc& dt) const {
    int maxBac = (bac > dt.bac) ? bac : dt.bac;
    DaThuc kq(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double h1 = (i <= bac) ? heSo[i] : 0;
        double h2 = (i <= dt.bac) ? dt.heSo[i] : 0;
        kq.heSo[i] = h1 - h2;
    }
    return kq;
}

ostream& operator<<(ostream& os, const DaThuc& dt) {
    bool check = false;
    for (int i = dt.bac; i >= 0; i--) {
        if (dt.heSo[i] == 0) continue;

        if (check && dt.heSo[i] > 0) os << " + ";
        else if (dt.heSo[i] < 0) os << " - ";

        double absHeSo = (dt.heSo[i] < 0) ? -dt.heSo[i] : dt.heSo[i];

        if (i == 0) os << absHeSo;
        else {
            if (absHeSo != 1) os << absHeSo;
            os << "x";
            if (i > 1) os << "^" << i;
        }
        check = true;
    }
    if (!check) os << "0";
    return os;
}

istream& operator>>(istream& is, DaThuc& dt) {
    cout << "Nhap bac cua da thuc: ";
    is >> dt.bac;
    delete[] dt.heSo;
    dt.heSo = new double[dt.bac + 1];
    for (int i = 0; i <= dt.bac; i++) {
        cout << "Nhap he so bac " << i << ": ";
        is >> dt.heSo[i];
    }
    return is;
}
