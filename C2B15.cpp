#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double giaTriThuc, giaDanhGia, thue;
  // B2. Nhập dữ liệu
  cout << "Nhap gia tri thuc cua tai san (USD): ";
  cin >> giaTriThuc;
  // B3. Tính giá trị đánh giá và thuế 0,75 USD trên mỗi 100 USD
  giaDanhGia = giaTriThuc * 0.60;
  thue = giaDanhGia / 100 * 0.75;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Gia tri danh gia: " << giaDanhGia << " USD" << endl;
  cout << "Thue tai san: " << thue << " USD" << endl;
  return 0;
}
