#include <iostream>
#include <string>
#include "PhanSo.h"
using namespace std;

int main(){
    PhanSo a, b;
    
    cout << "Nhập phân số A\n";
    a.Nhap();

    cout << endl;
    
    cout << "Nhập phân số B\n";
    b.Nhap();

    cout << endl;

    cout << "Phân số A (đã rút gọn) là: ";
    a.RutGon();
    a.Xuat();
    
    cout << "\nPhân số B (đã rút gọn) là: ";
    b.RutGon();
    b.Xuat();

    cout << endl; 

    if (a.SoSanh(b) == 1) cout << " \nA > B";
    else if (a.SoSanh(b) == -1) cout << "\nA < B";
    else cout << "\nA = B";

    cout << endl;

    cout << "\nTổng A + B là: ";
    PhanSo tong = a.TinhTong(b);
    tong.RutGon();
    tong.Xuat();
    
    cout << "\nHiệu A - B là: ";
    PhanSo hieu = a.TinhHieu(b);
    hieu.RutGon();
    hieu.Xuat();

    cout << "\nTích A * B là: ";
    PhanSo tich = a.TinhTich(b);
    tich.RutGon();
    tich.Xuat();

    cout << "\nThương A / B là: ";
    PhanSo thuong = a.TinhThuong(b);
    thuong.RutGon();
    thuong.Xuat();

    return 0;
}