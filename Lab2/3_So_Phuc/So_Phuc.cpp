#include <iostream>
#include <string>
#include <sstream>
#include "So_Phuc.h"

using namespace std;

bool la_so_thuc_hop_le(const string& s, double& x) {
    stringstream ss(s);
    char ky_tu_thua;

    if (ss >> x && !(ss >> ky_tu_thua)) {
        return true;
    }

    return false;
}

void SoPhuc::Nhap() {
    string s_thuc, s_ao;

    while (true) {
        cout << "Nhập phần thực: ";
        getline(cin, s_thuc);

        cout << "Nhập phần ảo: ";
        getline(cin, s_ao);

        bool thuc_hop_le = la_so_thuc_hop_le(s_thuc, iThuc);
        bool ao_hop_le = la_so_thuc_hop_le(s_ao, iAo);

        if (!thuc_hop_le || !ao_hop_le) {
            cout << "Phần thực và phần ảo phải là số. Vui lòng nhập lại!\n";
            continue;
        }

        break;
    }
}

void SoPhuc::Xuat() {
    cout << iThuc;

    if (iAo >= 0) cout << " + " << iAo << "i";
    else cout << " - " << -iAo << "i";
}

SoPhuc SoPhuc::TinhTong(SoPhuc &sp) {
    SoPhuc kq;
    kq.iThuc = iThuc + sp.iThuc;
    kq.iAo = iAo + sp.iAo;
    return kq;
}

SoPhuc SoPhuc::TinhHieu(SoPhuc &sp) {
    SoPhuc kq;
    kq.iThuc = iThuc - sp.iThuc;
    kq.iAo = iAo - sp.iAo;
    return kq;
}

SoPhuc SoPhuc::TinhTich(SoPhuc &sp) {
    SoPhuc kq;
    kq.iThuc = iThuc * sp.iThuc - iAo * sp.iAo;
    kq.iAo = iThuc * sp.iAo + iAo * sp.iThuc;
    return kq;
}

SoPhuc SoPhuc::TinhThuong(SoPhuc &sp) {
    SoPhuc kq;
    double mau = sp.iThuc * sp.iThuc + sp.iAo * sp.iAo;

    if (mau == 0) {
        cout << "Không thể chia cho số phức 0 + 0i. Trả về 0 + 0i.\n";
        kq.iThuc = 0;
        kq.iAo = 0;
        return kq;
    }

    kq.iThuc = (iThuc * sp.iThuc + iAo * sp.iAo) / mau;
    kq.iAo = (iAo * sp.iThuc - iThuc * sp.iAo) / mau;
    return kq;
}
