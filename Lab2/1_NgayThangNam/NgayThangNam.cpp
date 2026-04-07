#include <iostream>
#include <sstream>
#include <string>
#include "NgayThangNam.h"

using namespace std;


//Kiểm tra năm nhuận để xác định số ngày của tháng 2
bool la_nam_nhuan(int nam) {
    return (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
}

// Xác định só ngày tối đa của tháng
int so_ngay_trong_thang(int thang, int nam) {
    if (thang == 2) {
        return la_nam_nhuan(nam) ? 29 : 28;
    }

    if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        return 30;
    }

    return 31;
}


// Kiểm tra ngày tháng năm  nhập vào có phải kiểu số nguyên không
bool la_so_nguyen_hop_le(const string& s, int& x) {
    stringstream ss(s);
    char ky_tu_thua;

    if (ss >> x && !(ss >> ky_tu_thua)) {
        return true;
    }

    return false;
}

// Nếu đã là số nguyên thì kiểm tra xemm số nhập vào có thỏa điều kiện ngày tháng năm không
bool la_ngay_hop_le(int ngay, int thang, int nam) {
    if (nam <= 0) return false;
    if (thang < 1 || thang > 12) return false;
    if (ngay < 1 || ngay > so_ngay_trong_thang(thang, nam)) return false;

    return true;
}

void NgayThangNam::Nhap() {
    string s_ngay, s_thang, s_nam;

    while (true) {
        cout << "Nhập ngày: ";
        getline(cin, s_ngay);

        cout << "Nhập tháng: ";
        getline(cin, s_thang);

        cout << "Nhập năm: ";
        getline(cin, s_nam);

        bool ngay_hop_le = la_so_nguyen_hop_le(s_ngay, iNgay);
        bool thang_hop_le = la_so_nguyen_hop_le(s_thang, iThang);
        bool nam_hop_le = la_so_nguyen_hop_le(s_nam, iNam);

        if (!ngay_hop_le || !thang_hop_le || !nam_hop_le) {
            cout << "Ngày tháng năm phải là số nguyên. Vui lòng nhập lại!\n";
            continue;
        }

        if (!la_ngay_hop_le(iNgay, iThang, iNam)) {
            cout << "Ngày tháng năm không hợp lệ. Vui lòng nhập lại!\n";
            continue;
        }

        break;
    }
}

NgayThangNam NgayThangNam::TinhNgayThangNamTiepTheo() {
    NgayThangNam kq;
    kq.iNgay = iNgay + 1;
    kq.iThang = iThang;
    kq.iNam = iNam;

    if (kq.iNgay > so_ngay_trong_thang(iThang, iNam)) {
        kq.iNgay = 1;
        kq.iThang++;

        if (kq.iThang > 12) {
            kq.iThang = 1;
            kq.iNam++;
        }
    }

    return kq;
}

void NgayThangNam::Xuat() {
    cout << "Ngày kế tiếp là: " << iNgay << "/" << iThang << "/" << iNam;
}
