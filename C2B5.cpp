#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  int nam, nu, siSo;
  double tiLeNam, tiLeNu;
  // B2. Nhập dữ liệu
  cout << "Nhap so ban nam: ";
  cin >> nam;
  cout << "Nhap so ban nu: ";
  cin >> nu;
  // B3. Tính sĩ số và tỉ lệ phần trăm nam, nữ
  // Lớp phải có ít nhất một bạn để chia cho sĩ số.
  siSo = nam + nu;
  tiLeNam = nam * 100.0 / siSo;
  tiLeNu = nu * 100.0 / siSo;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Ti le nam: " << tiLeNam << "%" << endl;
  cout << "Ti le nu: " << tiLeNu << "%" << endl;
  return 0;
}
