#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
  // B1. Khai báo biến
  string thang1, thang2, thang3;
  double mua1, mua2, mua3, muaTB;
  // B2. Nhập dữ liệu
  cout << "Nhap ten thang thu 1: ";
  getline(cin >> ws, thang1);
  cout << "Nhap luong mua (inches): ";
  cin >> mua1;
  cout << "Nhap ten thang thu 2: ";
  getline(cin >> ws, thang2);
  cout << "Nhap luong mua (inches): ";
  cin >> mua2;
  cout << "Nhap ten thang thu 3: ";
  getline(cin >> ws, thang3);
  cout << "Nhap luong mua (inches): ";
  cin >> mua3;
  // B3. Tính lượng mưa trung bình trong 3 tháng
  muaTB = (mua1 + mua2 + mua3) / 3;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Luong mua trung binh cua thang " << thang1 << ", " << thang2
       << " va " << thang3 << " la " << muaTB << " inches." << endl;
  return 0;
}
