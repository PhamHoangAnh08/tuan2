#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double goc, sinGoc, cosGoc, tanGoc;
  // B2. Nhập dữ liệu
  cout << "Nhap goc (radian): ";
  cin >> goc;
  // B3. Tính các giá trị lượng giác
  sinGoc = sin(goc);
  cosGoc = cos(goc);
  tanGoc = tan(goc);
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(4);
  cout << "Sin: " << sinGoc << endl;
  cout << "Cos: " << cosGoc << endl;
  cout << "Tan: " << tanGoc << endl;
  return 0;
}
