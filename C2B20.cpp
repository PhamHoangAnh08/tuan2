#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  const double PI = 3.141592653589793;
  double duongKinh, banKinh, dienTich, soMieng;
  // B2. Nhập dữ liệu
  cout << "Nhap duong kinh pizza (inch): ";
  cin >> duongKinh;
  // B3. Tính diện tích pizza và số miếng cắt
  banKinh = duongKinh / 2;
  dienTich = PI * banKinh * banKinh;
  soMieng = dienTich / 14.125;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(1);
  cout << "So mieng pizza: " << soMieng << endl;
  return 0;
}
