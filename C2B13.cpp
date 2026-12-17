#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  const double YEN_PER_DOLLAR = 98.93;
  const double EUROS_PER_DOLLAR = 0.74;
  double usd, yen, euro;
  // B2. Nhập dữ liệu
  cout << "Nhap so tien USD: ";
  cin >> usd;
  // B3. Đổi USD sang yen và euro theo tỉ giá mẫu trong đề
  yen = usd * YEN_PER_DOLLAR;
  euro = usd * EUROS_PER_DOLLAR;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "So tien yen: " << yen << " JPY" << endl;
  cout << "So tien euro: " << euro << " EUR" << endl;
  return 0;
}
