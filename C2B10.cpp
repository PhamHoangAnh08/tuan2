#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  // B1. Khai báo biến
  double chiPhi, baoHiem;
  // B2. Nhập dữ liệu
  cout << "Nhap chi phi thay the toa nha: ";
  cin >> chiPhi;
  // B3. Tính mức bảo hiểm tối thiểu bằng 80% chi phí thay thế
  baoHiem = chiPhi * 0.80;
  // B4. In kết quả ra màn hình
  cout << fixed << setprecision(2);
  cout << "So tien bao hiem toi thieu: " << baoHiem << endl;
  return 0;
}
