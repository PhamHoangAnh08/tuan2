#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
  // B1. Khai báo biến
  string thang;
  int nam;
  double tongThu, doanhThu, thueQuan, thueBang, tongThue;
  // B2. Nhập dữ liệu
  cout << "Nhap thang: ";
  getline(cin >> ws, thang);
  cout << "Nhap nam: ";
  cin >> nam;
  cout << "Nhap tong so tien thu duoc (USD): ";
  cin >> tongThu;
  // B3. Tách doanh thu trước thuế và tính từng khoản thuế
  doanhThu = tongThu / 1.06;
  thueQuan = doanhThu * 0.02;
  thueBang = doanhThu * 0.04;
  tongThue = thueQuan + thueBang;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Thang: " << thang << " - Nam: " << nam << endl;
  cout << "---------------------------------------" << endl;
  cout << left << setw(25) << "Tong tien thu:" << right << "$ " << setw(12) << tongThu << endl;
  cout << left << setw(25) << "Doanh thu truoc thue:" << right << "$ " << setw(12) << doanhThu << endl;
  cout << left << setw(25) << "Thue quan:" << right << "$ " << setw(12) << thueQuan << endl;
  cout << left << setw(25) << "Thue tieu bang:" << right << "$ " << setw(12) << thueBang << endl;
  cout << left << setw(25) << "Tong thue:" << right << "$ " << setw(12) << tongThue << endl;
  return 0;
}
