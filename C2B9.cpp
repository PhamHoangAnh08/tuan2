#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  int soBanh, caloMoiBanh, tongCalo;
  // B2. Nhập dữ liệu
  cout << "Nhap so banh da an: ";
  cin >> soBanh;
  // B3. Tính lượng calo trong một chiếc bánh và tổng lượng calo
  caloMoiBanh = 10 * 300 / 30;
  tongCalo = soBanh * caloMoiBanh;
  // B4. In kết quả ra màn hình
  cout << "Tong luong calo da tieu thu: " << tongCalo << " calo" << endl;
  return 0;
}
