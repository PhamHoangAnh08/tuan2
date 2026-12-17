#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
  // B1. Khai báo biến
  string ten, tuoi, thanhPho, truong, nghe, loaiVat, tenVat, cauChuyen;
  // B2. Nhập dữ liệu
  cout << "Nhap ten nguoi choi: ";
  getline(cin >> ws, ten);
  cout << "Nhap tuoi: ";
  getline(cin >> ws, tuoi);
  cout << "Nhap ten thanh pho: ";
  getline(cin >> ws, thanhPho);
  cout << "Nhap ten truong dai hoc: ";
  getline(cin >> ws, truong);
  cout << "Nhap linh vuc chuyen mon: ";
  getline(cin >> ws, nghe);
  cout << "Nhap loai dong vat: ";
  getline(cin >> ws, loaiVat);
  cout << "Nhap ten thu cung: ";
  getline(cin >> ws, tenVat);
  // B3. Ghép thông tin của người chơi vào câu chuyện
  cauChuyen = "There once was a person named " + ten + " who lived in " + thanhPho + ". ";
  cauChuyen += "At the age of " + tuoi + ", " + ten + " went to college at " + truong + ".\n";
  cauChuyen += ten + " graduated and went to work as a " + nghe + ". ";
  cauChuyen += "Then, " + ten + " adopted a(n) " + loaiVat + " named " + tenVat + ".\n";
  cauChuyen += "They both lived happily ever after!";
  // B4. In kết quả ra màn hình
  cout << cauChuyen << endl;
  return 0;
}
