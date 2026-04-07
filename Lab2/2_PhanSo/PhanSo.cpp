#include <iostream>
#include <sstream>
#include <string>
#include "PhanSo.h"
using namespace std;


//Hàm tìm ước chung lớn nhất
int ucln(int a, int b){
    if (b == 0) return a;
    return ucln(b, a % b);
}


//Kiểm tra tử và mẫu có phải số nguyên hợp lệ không
bool la_so_nguyen_hop_le (const string& s, int& x){
    stringstream ss(s);
    char ky_tu_thua;

    if (ss >> x && !(ss >> ky_tu_thua)) return true;
    return false;
}

// Nhập vào phân số
void PhanSo :: Nhap(){
    string s_tu, s_mau;
    while (true){
        cout << "Nhập tử số: ";
        getline (cin, s_tu);

        cout << "Nhập mẫu số: ";
        getline (cin, s_mau);

        bool tu_hop_le = la_so_nguyen_hop_le (s_tu, iTu);
        bool mau_hop_le = la_so_nguyen_hop_le (s_mau, iMau) && iMau != 0;

        if (!tu_hop_le || !mau_hop_le){
            cout << "Phân số không hợp lệ. Vui lòng nhập lại!\n";
            continue;
        }

        break;
    }
}

//Hàm rút gọn phân số
void PhanSo :: RutGon(){
    int UCLN = ucln (abs(iTu), abs(iMau));
    iTu = iTu / UCLN;
    iMau = iMau / UCLN;

    // đưa dấu về tử
    if (iMau < 0){
        iTu = -iTu;
        iMau = -iMau;
    }
}

// Xuất phân số
void PhanSo :: Xuat(){
    cout << iTu << "/" << iMau;
}

// Tính toán với 2 phân số 

// Tổng
PhanSo PhanSo :: TinhTong(PhanSo ps){
    PhanSo kq;
    kq.iTu = iTu * ps.iMau + ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq; 
}

// Hiệu
PhanSo PhanSo :: TinhHieu(PhanSo ps){
    PhanSo kq;
    kq.iTu = iTu * ps.iMau - iMau * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

// Tích
PhanSo PhanSo :: TinhTich(PhanSo ps){
    PhanSo kq;
    kq.iTu = iTu * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

//Thương
PhanSo PhanSo :: TinhThuong(PhanSo ps){
    PhanSo kq;
    kq.iTu = iTu * ps.iMau;
    kq.iMau = iMau * ps.iTu;
    kq.RutGon();
    return kq;
}

// So sánh hai phân số
int PhanSo :: SoSanh (PhanSo ps){
    int left = iTu * ps.iMau;
    int right = iMau * ps.iTu;

    if (left < right) return -1;
    else if (left == right) return 0;
    else return 1;
}

