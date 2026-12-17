#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double tienGoc, laiSuat, tongTien, tienLai;
  int soLan;
  // B2. Nhập dữ liệu
  cout << "Nhap tien goc (USD): ";
  cin >> tienGoc;
  cout << "Nhap lai suat nam (%): ";
  cin >> laiSuat;
  cout << "Nhap so lan ghep lai trong nam (lon hon 0): ";
  cin >> soLan;
  // B3. Tính số dư sau một năm và tiền lãi
  // pow(a, b) tính a mũ b. Chia lãi suất cho 100 để đổi từ phần trăm.
  tongTien = tienGoc * pow(1 + laiSuat / 100 / soLan, soLan);
  tienLai = tongTien - tienGoc;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << left << setw(25) << "Lai suat nam:" << right << "  " << setw(12) << laiSuat << "%" << endl;
  cout << left << setw(25) << "So lan ghep lai:" << right << "  " << setw(12) << soLan << endl;
  cout << left << setw(25) << "Tien goc:" << right << "$ " << setw(12) << tienGoc << endl;
  cout << left << setw(25) << "Tien lai:" << right << "$ " << setw(12) << tienLai << endl;
  cout << left << setw(25) << "So du sau mot nam:" << right << "$ " << setw(12) << tongTien << endl;
  return 0;
}
