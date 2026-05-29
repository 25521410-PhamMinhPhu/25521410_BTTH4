#include "SoPhuc.h"

SoPhuc::SoPhuc(double r, double i) {
    thuc = r;
    ao = i;
}

SoPhuc SoPhuc::operator+(const SoPhuc& sp) const {
    return SoPhuc(thuc + sp.thuc, ao + sp.ao);
}

SoPhuc SoPhuc::operator-(const SoPhuc& sp) const {
    return SoPhuc(thuc - sp.thuc, ao - sp.ao);
}

SoPhuc SoPhuc::operator*(const SoPhuc& sp) const {
    return SoPhuc(thuc * sp.thuc - ao * sp.ao, thuc * sp.ao + ao * sp.thuc);
}

SoPhuc SoPhuc::operator/(const SoPhuc& sp) const {
    double mau = sp.thuc * sp.thuc + sp.ao * sp.ao;
    if (mau == 0) {
        return SoPhuc(0, 0);
    }
    double r = (thuc * sp.thuc + ao * sp.ao) / mau;
    double i = (ao * sp.thuc - thuc * sp.ao) / mau;
    return SoPhuc(r, i);
}

bool SoPhuc::operator==(const SoPhuc& sp) const {
    return (thuc == sp.thuc && ao == sp.ao);
}

bool SoPhuc::operator!=(const SoPhuc& sp) const {
    return !(*this == sp);
}

ostream& operator<<(ostream& os, const SoPhuc& sp) {
    if (sp.ao == 0)
        os << sp.thuc;
    else if (sp.thuc == 0)
        os << sp.ao << "i";
    else if (sp.ao < 0)
        os << sp.thuc << " - " << -sp.ao << "i";
    else
        os << sp.thuc << " + " << sp.ao << "i";
    return os;
}

istream& operator>>(istream& is, SoPhuc& sp) {
    cout << "Nhap phan thuc: ";
    is >> sp.thuc;
    cout << "Nhap phan ao: ";
    is >> sp.ao;
    return is;
}
