#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double doC, doF;
  // B2. Nhập dữ liệu
  cout << "Nhap nhiet do (do C): ";
  cin >> doC;
  // B3. Đổi độ C sang độ F
  doF = 9.0 / 5 * doC + 32;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Nhiet do: " << doF << " do F" << endl;
  return 0;
}
