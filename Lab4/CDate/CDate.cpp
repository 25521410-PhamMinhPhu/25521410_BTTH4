#include "CDate.h"

bool CDate::laNamNhuan(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int CDate::soNgayTrongThang(int m, int y) const {
    switch (m) {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return laNamNhuan(y) ? 29 : 28;
        default:
            return 31;
    }
}

CDate::CDate(int d, int m, int y) {
    ngay = d;
    thang = m;
    nam = y;
}

CDate CDate::operator+(int ngayCong) const {
    CDate temp = *this;
    temp.ngay += ngayCong;
    while (temp.ngay > temp.soNgayTrongThang(temp.thang, temp.nam)) {
        temp.ngay -= temp.soNgayTrongThang(temp.thang, temp.nam);
        temp.thang++;
        if (temp.thang > 12) {
            temp.thang = 1;
            temp.nam++;
        }
    }
    return temp;
}

CDate CDate::operator-(int ngayTru) const {
    CDate temp = *this;
    temp.ngay -= ngayTru;
    while (temp.ngay <= 0) {
        temp.thang--;
        if (temp.thang <= 0) {
            temp.thang = 12;
            temp.nam--;
        }
        temp.ngay += temp.soNgayTrongThang(temp.thang, temp.nam);
    }
    return temp;
}

int CDate::operator-(const CDate& d) const {
    auto tinhSoNgay = [](CDate date) {
        int m = date.thang;
        int y = date.nam;
        if (m <= 2) {
            m += 12;
            y--;
        }
        return date.ngay + (13 * (m + 1)) / 5 + y + y / 4 - y / 100 + y / 400;
    };
    return tinhSoNgay(*this) - tinhSoNgay(d);
}

CDate& CDate::operator++() {
    *this = *this + 1;
    return *this;
}

CDate CDate::operator++(int) {
    CDate temp = *this;
    *this = *this + 1;
    return temp;
}

CDate& CDate::operator--() {
    *this = *this - 1;
    return *this;
}

CDate CDate::operator--(int) {
    CDate temp = *this;
    *this = *this - 1;
    return temp;
}

ostream& operator<<(ostream& os, const CDate& d) {
    if (d.ngay < 10) os << "0";
    os << d.ngay << "/";
    if (d.thang < 10) os << "0";
    os << d.thang << "/" << d.nam;
    return os;
}

istream& operator>>(istream& is, CDate& d) {
    cout << "Nhap ngay: ";
    is >> d.ngay;
    cout << "Nhap thang: ";
    is >> d.thang;
    cout << "Nhap nam: ";
    is >> d.nam;
    return is;
}
