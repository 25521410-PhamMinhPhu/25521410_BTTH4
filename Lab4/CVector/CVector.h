#ifndef CVECTOR_H
#define CVECTOR_H

#include <iostream>
using namespace std;

class CVector {
private:
    int n;
    double* v;

public:
    CVector(int chieu = 0);
    CVector(const CVector& vec);
    ~CVector();

    CVector& operator=(const CVector& vec);

    CVector operator+(const CVector& vec) const;
    CVector operator-(const CVector& vec) const;
    double operator*(const CVector& vec) const;

    friend ostream& operator<<(ostream& os, const CVector& vec);
    friend istream& operator>>(istream& is, CVector& vec);
};

#endif
