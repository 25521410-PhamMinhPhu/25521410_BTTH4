#ifndef CDATE_H
#define CDATE_H

#include <iostream>
using namespace std;

class CDate {
private:
    int ngay;
    int thang;
    int nam;
    bool laNamNhuan(int y) const;
    int soNgayTrongThang(int m, int y) const;

public:
    CDate(int d = 1, int m = 1, int y = 1);

    CDate operator+(int ngayCong) const;
    CDate operator-(int ngayTru) const;
    int operator-(const CDate& d) const;

    CDate& operator++();
    CDate operator++(int);
    CDate& operator--();
    CDate operator--(int);

    friend ostream& operator<<(ostream& os, const CDate& d);
    friend istream& operator>>(istream& is, CDate& d);
};

#endif
