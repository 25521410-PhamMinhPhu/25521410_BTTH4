#include "CMatrix.h"

CMatrix::CMatrix(int r, int c) {
    dong = r;
    cot = c;
    if (dong > 0 && cot > 0) {
        m = new double*[dong];
        for (int i = 0; i < dong; i++) {
            m[i] = new double[cot];
            for (int j = 0; j < cot; j++) {
                m[i][j] = 0;
            }
        }
    } else {
        m = nullptr;
    }
}

CMatrix::CMatrix(const CMatrix& mat) {
    dong = mat.dong;
    cot = mat.cot;
    if (dong > 0 && cot > 0) {
        m = new double*[dong];
        for (int i = 0; i < dong; i++) {
            m[i] = new double[cot];
            for (int j = 0; j < cot; j++) {
                m[i][j] = mat.m[i][j];
            }
        }
    } else {
        m = nullptr;
    }
}

CMatrix::~CMatrix() {
    if (m != nullptr) {
        for (int i = 0; i < dong; i++) {
            delete[] m[i];
        }
        delete[] m;
    }
}

CMatrix& CMatrix::operator=(const CMatrix& mat) {
    if (this != &mat) {
        if (m != nullptr) {
            for (int i = 0; i < dong; i++) {
                delete[] m[i];
            }
            delete[] m;
        }
        dong = mat.dong;
        cot = mat.cot;
        if (dong > 0 && cot > 0) {
            m = new double*[dong];
            for (int i = 0; i < dong; i++) {
                m[i] = new double[cot];
                for (int j = 0; j < cot; j++) {
                    m[i][j] = mat.m[i][j];
                }
            }
        } else {
            m = nullptr;
        }
    }
    return *this;
}

CMatrix CMatrix::operator+(const CMatrix& mat) const {
    if (dong != mat.dong || cot != mat.cot) {
        cout << "Loi: Khong cung kich thuoc!" << endl;
        return CMatrix(0, 0);
    }
    CMatrix kq(dong, cot);
    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < cot; j++) {
            kq.m[i][j] = m[i][j] + mat.m[i][j];
        }
    }
    return kq;
}

CMatrix CMatrix::operator-(const CMatrix& mat) const {
    if (dong != mat.dong || cot != mat.cot) {
        cout << "Loi: Khong cung kich thuoc!" << endl;
        return CMatrix(0, 0);
    }
    CMatrix kq(dong, cot);
    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < cot; j++) {
            kq.m[i][j] = m[i][j] - mat.m[i][j];
        }
    }
    return kq;
}

CMatrix CMatrix::operator*(const CMatrix& mat) const {
    if (cot != mat.dong) {
        cout << "Loi: Kich thuoc khong hop le!" << endl;
        return CMatrix(0, 0);
    }
    CMatrix kq(dong, mat.cot);
    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < mat.cot; j++) {
            for (int k = 0; k < cot; k++) {
                kq.m[i][j] += m[i][k] * mat.m[k][j];
            }
        }
    }
    return kq;
}

void CMatrix::nhanVector() const {
    if (m == nullptr) return;

    cout << "Nhap cac phan tu cua Vector (" << cot << " phan tu):\n";
    double* vec = new double[cot];
    for (int i = 0; i < cot; i++) {
        cout << "Phan tu thu " << i + 1 << ": ";
        cin >> vec[i];
    }

    cout << "Ket qua Ma Tran * Vector:\n(";
    for (int i = 0; i < dong; i++) {
        double temp = 0;
        for (int j = 0; j < cot; j++) {
            temp += m[i][j] * vec[j];
        }
        cout << temp;
        if (i < dong - 1) cout << ", ";
    }
    cout << ")\n";

    delete[] vec;
}

ostream& operator<<(ostream& os, const CMatrix& mat) {
    for (int i = 0; i < mat.dong; i++) {
        for (int j = 0; j < mat.cot; j++) {
            os << mat.m[i][j] << " ";
        }
        os << endl;
    }
    return os;
}

istream& operator>>(istream& is, CMatrix& mat) {
    if (mat.m != nullptr) {
        for (int i = 0; i < mat.dong; i++) {
            delete[] mat.m[i];
        }
        delete[] mat.m;
    }
    cout << "Nhap so dong: ";
    is >> mat.dong;
    cout << "Nhap so cot: ";
    is >> mat.cot;

    mat.m = new double*[mat.dong];
    for (int i = 0; i < mat.dong; i++) {
        mat.m[i] = new double[mat.cot];
        for (int j = 0; j < mat.cot; j++) {
            cout << "Nhap phan tu [" << i << "][" << j << "]: ";
            is >> mat.m[i][j];
        }
    }
    return is;
}
