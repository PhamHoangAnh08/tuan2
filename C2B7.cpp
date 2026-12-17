#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
  // B1. Khai báo biến
  string tenPhim;
  int veLon, veTre;
  double doanhThu, tienRap, tienPhanPhoi;
  // B2. Nhập dữ liệu
  cout << "Nhap ten phim: ";
  getline(cin >> ws, tenPhim);
  cout << "Nhap so ve nguoi lon: ";
  cin >> veLon;
  cout << "Nhap so ve tre em: ";
  cin >> veTre;
  // B3. Tính doanh thu và chia tiền cho rạp và nhà phân phối
  doanhThu = veLon * 10.0 + veTre * 6.0;
  tienRap = doanhThu * 0.20;
  tienPhanPhoi = doanhThu - tienRap;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "Ten phim: " << tenPhim << endl;
  cout << "Tong doanh thu: " << doanhThu << " USD" << endl;
  cout << "Rap giu lai: " << tienRap << " USD" << endl;
  cout << "Nha phan phoi nhan: " << tienPhanPhoi << " USD" << endl;
  return 0;
}
