#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
  // B1. Khai báo biến
  const double PI = 3.141592653589793;
  double duongKinh, banKinh, dienTich, soMieng;
  int soNguoi, soBanh;
  // B2. Nhập dữ liệu
  cout << "Nhap so nguoi du tiec: ";
  cin >> soNguoi;
  cout << "Nhap duong kinh pizza (inch, lon hon 0): ";
  cin >> duongKinh;
  // B3. Tính số miếng mỗi bánh và làm tròn lên số bánh cần mua
  banKinh = duongKinh / 2;
  dienTich = PI * banKinh * banKinh;
  soMieng = dienTich / 14.125;
  // ceil làm tròn lên, ví dụ cần 2.5 bánh thì mua 3 bánh.
  soBanh = ceil(soNguoi * 4.0 / soMieng);
  // B4. In kết quả ra màn hình
  cout << "So pizza can mua: " << soBanh << endl;
  return 0;
}
