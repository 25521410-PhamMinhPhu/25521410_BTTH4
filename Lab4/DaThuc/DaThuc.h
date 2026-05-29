#ifndef DATHUC_H
#define DATHUC_H

#include <iostream>
using namespace std;

class DaThuc {
private:
    int bac;
    double* heSo;

public:
    DaThuc(int b = 0);
    DaThuc(const DaThuc& dt);
    ~DaThuc();

    DaThuc& operator=(const DaThuc& dt);

    DaThuc operator+(const DaThuc& dt) const;
    DaThuc operator-(const DaThuc& dt) const;

    friend ostream& operator<<(ostream& os, const DaThuc& dt);
    friend istream& operator>>(istream& is, DaThuc& dt);
};

#endif
