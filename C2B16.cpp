#include <algorithm>
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double giaTriThuc, thueSuat, giaChiuThue, thueNam, thueQuy;
  // B2. Nhập dữ liệu
  cout << "Nhap gia tri thuc cua tai san (USD): ";
  cin >> giaTriThuc;
  cout << "Nhap so USD thue tren moi 100 USD: ";
  cin >> thueSuat;
  // B3. Trừ khoản miễn thuế rồi tính thuế năm và quý
  giaChiuThue = giaTriThuc * 0.60 - 5000;
  // max chọn số lớn hơn để giá trị chịu thuế không âm.
  giaChiuThue = max(0.0, giaChiuThue);
  thueNam = giaChiuThue / 100 * thueSuat;
  thueQuy = thueNam / 4;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Thue hang nam: " << thueNam << " USD" << endl;
  cout << "Thue hang quy: " << thueQuy << " USD" << endl;
  return 0;
}
