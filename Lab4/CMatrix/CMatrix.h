#ifndef CMATRIX_H
#define CMATRIX_H

#include <iostream>
using namespace std;

class CMatrix {
private:
    int dong;
    int cot;
    double** m;

public:
    CMatrix(int r = 0, int c = 0);
    CMatrix(const CMatrix& mat);
    ~CMatrix();

    CMatrix& operator=(const CMatrix& mat);

    CMatrix operator+(const CMatrix& mat) const;
    CMatrix operator-(const CMatrix& mat) const;
    CMatrix operator*(const CMatrix& mat) const;

    void nhanVector() const;

    friend ostream& operator<<(ostream& os, const CMatrix& mat);
    friend istream& operator>>(istream& is, CMatrix& mat);
};

#endif
