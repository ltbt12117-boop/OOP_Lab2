#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main() {
    NgayThangNam date;
    NgayThangNam date_ke_tiep;

    date.Nhap();
    date_ke_tiep = date.TinhNgayThangNamTiepTheo();
    date_ke_tiep.Xuat();

    return 0;
}
