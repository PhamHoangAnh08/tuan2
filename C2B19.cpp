#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double tienVay, laiNam, laiThang, heSo, traThang, tongTra, tienLai;
  int soKy;
  // B2. Nhập dữ liệu
  cout << "Nhap so tien vay (USD): ";
  cin >> tienVay;
  cout << "Nhap lai suat nam (%, lon hon 0): ";
  cin >> laiNam;
  cout << "Nhap so lan thanh toan (lon hon 0): ";
  cin >> soKy;
  // B3. Đổi lãi suất năm sang tháng và tính tiền trả góp
  laiThang = laiNam / 100 / 12;
  // pow(a, b) tính a mũ b.
  heSo = pow(1 + laiThang, soKy);
  traThang = tienVay * laiThang * heSo / (heSo - 1);
  tongTra = traThang * soKy;
  tienLai = tongTra - tienVay;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << left << setw(25) << "So tien vay:" << right << "$ " << setw(12) << tienVay << endl;
  cout << left << setw(25) << "Lai suat thang:" << right << "  " << setw(12) << laiThang * 100 << "%" << endl;
  cout << left << setw(25) << "So lan thanh toan:" << right << "  " << setw(12) << soKy << endl;
  cout << left << setw(25) << "Tien tra moi thang:" << right << "$ " << setw(12) << traThang << endl;
  cout << left << setw(25) << "Tong tien da tra:" << right << "$ " << setw(12) << tongTra << endl;
  cout << left << setw(25) << "Tien lai da tra:" << right << "$ " << setw(12) << tienLai << endl;
  return 0;
}
