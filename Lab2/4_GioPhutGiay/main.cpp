#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

int main(){
    GioPhutGiay time;
    GioPhutGiay time_1;

    time.Nhap();

    time_1 = time.TinhCongThemMotGiay();
    
    cout << "Giờ phút giây (sau khi cộng thêm 1 giây) là: ";
    time_1.Xuat();

    return 0;
}