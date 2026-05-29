#include "CTime.h"

void CTime::chuanHoa() {
    int tongGiay = gio * 3600 + phut * 60 + giay;

    if (tongGiay < 0) {
        tongGiay = 0;
    }

    gio = (tongGiay / 3600) % 24;
    phut = (tongGiay % 3600) / 60;
    giay = tongGiay % 60;
}

CTime::CTime(int h, int m, int s) {
    gio = h;
    phut = m;
    giay = s;
    chuanHoa();
}

CTime CTime::operator+(int giayCong) const {
    return CTime(gio, phut, giay + giayCong);
}

CTime CTime::operator-(int giayTru) const {
    return CTime(gio, phut, giay - giayTru);
}

CTime& CTime::operator++() {
    giay++;
    chuanHoa();
    return *this;
}

CTime CTime::operator++(int) {
    CTime temp = *this;
    giay++;
    chuanHoa();
    return temp;
}

CTime& CTime::operator--() {
    giay--;
    chuanHoa();
    return *this;
}

CTime CTime::operator--(int) {
    CTime temp = *this;
    giay--;
    chuanHoa();
    return temp;
}

ostream& operator<<(ostream& os, const CTime& t) {
    if (t.gio < 10) os << "0";
    os << t.gio << ":";
    if (t.phut < 10) os << "0";
    os << t.phut << ":";
    if (t.giay < 10) os << "0";
    os << t.giay;
    return os;
}

istream& operator>>(istream& is, CTime& t) {
    cout << "Nhap gio: ";
    is >> t.gio;
    cout << "Nhap phut: ";
    is >> t.phut;
    cout << "Nhap giay: ";
    is >> t.giay;
    t.chuanHoa();
    return is;
}
