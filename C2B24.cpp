#include <algorithm>
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double chieuDai, khoangDau, khoangCach, doDaiConLai;
  int soCay;
  // B2. Nhập dữ liệu
  cout << "Nhap chieu dai hang (feet): ";
  cin >> chieuDai;
  cout << "Nhap khoang trong o moi dau hang (feet): ";
  cin >> khoangDau;
  cout << "Nhap khoang cach giua hai cay (feet, lon hon 0): ";
  cin >> khoangCach;
  // B3. Trừ khoảng trống ở hai đầu và lấy số cây nguyên
  doDaiConLai = chieuDai - 2 * khoangDau;
  // max giữ độ dài không âm. floor làm tròn xuống để lấy số cây nguyên.
  doDaiConLai = max(0.0, doDaiConLai);
  soCay = floor(doDaiConLai / khoangCach);
  // B4. In kết quả ra màn hình
  cout << "So cay nho moi hang: " << soCay << endl;
  return 0;
}
