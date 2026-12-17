#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  int veA, veB, veC;
  double tongTien;
  // B2. Nhập dữ liệu
  cout << "Nhap so ve hang A: ";
  cin >> veA;
  cout << "Nhap so ve hang B: ";
  cin >> veB;
  cout << "Nhap so ve hang C: ";
  cin >> veC;
  // B3. Tính tổng tiền vé
  tongTien = veA * 15.0 + veB * 12.0 + veC * 9.0;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Tong tien ban ve: " << tongTien << " USD" << endl;
  return 0;
}
