#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double vay, baoHiem, xang, dau, lop, baoDuong;
  double tongThang, tongNam;
  // B2. Nhập dữ liệu
  cout << "Nhap tien tra khoan vay moi thang: ";
  cin >> vay;
  cout << "Nhap tien bao hiem moi thang: ";
  cin >> baoHiem;
  cout << "Nhap tien xang moi thang: ";
  cin >> xang;
  cout << "Nhap tien dau moi thang: ";
  cin >> dau;
  cout << "Nhap tien lop xe moi thang: ";
  cin >> lop;
  cout << "Nhap tien bao duong moi thang: ";
  cin >> baoDuong;
  // B3. Tính tổng chi phí theo tháng và năm
  tongThang = vay + baoHiem + xang + dau + lop + baoDuong;
  tongNam = tongThang * 12;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Tong chi phi hang thang: " << tongThang << endl;
  cout << "Tong chi phi hang nam: " << tongNam << endl;
  return 0;
}
