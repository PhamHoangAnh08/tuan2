#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double pallet, tong, soVat;
  // B2. Nhập dữ liệu
  cout << "Nhap trong luong pallet rong (pound): ";
  cin >> pallet;
  cout << "Nhap tong trong luong ca hang va pallet (pound): ";
  cin >> tong;
  // B3. Trừ trọng lượng pallet rồi chia cho trọng lượng mỗi vật
  soVat = (tong - pallet) / 12.5;
  // B4. In kết quả ra màn hình
  cout << "So vat dung: " << soVat << endl;
  return 0;
}
