#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  int soCoPhieu;
  double giaMua, giaBan, tiLe;
  double tienMua, tienBan, phiMua, phiBan, loiNhuan;
  // B2. Gán dữ liệu giao dịch theo đề bài
  soCoPhieu = 1000;
  giaMua = 45.50;
  giaBan = 56.90;
  tiLe = 0.02;
  // B3. Tính tiền mua bán, hoa hồng và lợi nhuận sau khi trừ phí
  tienMua = soCoPhieu * giaMua;
  tienBan = soCoPhieu * giaBan;
  phiMua = tienMua * tiLe;
  phiBan = tienBan * tiLe;
  loiNhuan = tienBan - phiBan - tienMua - phiMua;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << left << setw(25) << "Tien mua co phieu:" << right << "$ " << setw(12) << tienMua << endl;
  cout << left << setw(25) << "Hoa hong khi mua:" << right << "$ " << setw(12) << phiMua << endl;
  cout << left << setw(25) << "Tien ban co phieu:" << right << "$ " << setw(12) << tienBan << endl;
  cout << left << setw(25) << "Hoa hong khi ban:" << right << "$ " << setw(12) << phiBan << endl;
  cout << left << setw(25) << "Loi nhuan:" << right << "$ " << setw(12) << loiNhuan << endl;
  return 0;
}
