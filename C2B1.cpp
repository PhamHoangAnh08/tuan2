#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double gallon, soDam, damMoiGallon;
  // B2. Nhập dữ liệu
  cout << "Nhap so gallon xang khi day binh (lon hon 0): ";
  cin >> gallon;
  cout << "Nhap so dam di duoc: ";
  cin >> soDam;
  // B3. Tính số dặm đi được trên mỗi gallon
  damMoiGallon = soDam / gallon;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "So dam tren moi gallon: " << damMoiGallon << endl;
  return 0;
}
