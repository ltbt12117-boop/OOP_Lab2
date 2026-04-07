#include <iostream>
#include <string>
#include <sstream>
#include "GioPhutGiay.h"

using namespace std;

// Kiểm tra đầu vào có chứa ký tự khác số nguyên không
bool la_so_nguyen_hop_le(const string& s, int& x) {
    stringstream ss(s);
    char ky_tu_thua;

    if (ss >> x && !(ss >> ky_tu_thua)) {
        return true;
    }

    return false;
}

// Kiểm tra giờ phút giây có đúng điều kiện không
bool la_gio_phut_giay_hop_le(int gio, int phut, int giay){
    if (gio < 0 || phut < 0 || giay < 0) return false;
    if (phut >= 60 || giay >= 60) return false;

    return true;
}

void GioPhutGiay :: Nhap(){
    string s_gio, s_phut, s_giay;

    while (true){
        cout  << "Nhập giờ: ";
        getline (cin, s_gio);

        cout << "Nhập phút: ";
        getline (cin, s_phut);

        cout << "Nhập giây: ";
        getline (cin, s_giay);

        bool gio_hop_le = la_so_nguyen_hop_le(s_gio, iGio);
        bool phut_hop_le = la_so_nguyen_hop_le(s_phut, iPhut);
        bool giay_hop_le = la_so_nguyen_hop_le(s_giay, iGiay);

        if (!gio_hop_le || !phut_hop_le || !giay_hop_le){
            cout << "Giờ, phút giây phải là số nguyên. Vui lòng nhập lại!\n";
            continue;
        }
        if (!la_gio_phut_giay_hop_le(iGio, iPhut, iGiay)){
            cout << "Giờ phút giây phải là số nguyên không âm và phút, giây phải nhỏ hơn 60. Vui lòng nhập lại!\n";
            continue;
        }

        break;
    }
}


// Tính cộng thêm 1 giây
GioPhutGiay GioPhutGiay :: TinhCongThemMotGiay(){
    GioPhutGiay kq;
    kq.iGiay = iGiay + 1;
    kq.iPhut = iPhut;
    kq.iGio = iGio;

    if (kq.iGiay == 60) {
        kq.iPhut++;
        kq.iGiay = 0;
    }
    if (kq.iPhut == 60) {
        kq.iGio++;
        kq.iPhut = 0;
    }

    return kq;
}


// Xuất 
void GioPhutGiay :: Xuat(){
    cout << iGio << " : " << iPhut << " : " << iGiay;
}
