#ifndef SOPHUC_H_INCLUDED
#define SOPHUC_H_INCLUDED

#include <iostream>
using namespace std;

class SoPhuc {
private:
    double thuc;
    double ao;

public:
    SoPhuc(double r = 0, double i = 0);
    SoPhuc operator+(const SoPhuc& sp) const;
    SoPhuc operator-(const SoPhuc& sp) const;
    SoPhuc operator*(const SoPhuc& sp) const;
    SoPhuc operator/(const SoPhuc& sp) const;
    bool operator==(const SoPhuc& sp) const;
    bool operator!=(const SoPhuc& sp) const;
    friend ostream& operator<<(ostream& os, const SoPhuc& sp);
    friend istream& operator>>(istream& is, SoPhuc& sp);
};

#endif // SOPHUC_H_INCLUDED
