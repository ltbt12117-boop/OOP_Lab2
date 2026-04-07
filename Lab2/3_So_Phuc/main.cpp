#include <iostream>
#include "So_Phuc.h"
using namespace std;

int main() {
    SoPhuc sp1;
    SoPhuc sp2;
    SoPhuc tong;
    SoPhuc hieu;
    SoPhuc tich;
    SoPhuc thuong;

    cout << "Nhập số phức thứ nhất:\n";
    sp1.Nhap();

    cout << endl;

    cout << "Nhập số phức thứ hai:\n";
    sp2.Nhap();

    tong = sp1.TinhTong(sp2);
    hieu = sp1.TinhHieu(sp2);
    tich = sp1.TinhTich(sp2);
    thuong = sp1.TinhThuong(sp2);

    cout << endl;

    cout << "Tổng hai số phức là: ";
    tong.Xuat();
    cout << endl;

    cout << "Hiệu hai số phức là: ";
    hieu.Xuat();
    cout << endl;

    cout << "Tích hai số phức là: ";
    tich.Xuat();
    cout << endl;

    cout << "Thương hai số phức là: ";
    thuong.Xuat();
    cout << endl;

    return 0;
}
