#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <conio.h>
using namespace std;
int main()
{
  // B1. Khai báo biến
  int a, b, tong;
  // B2. Tạo ngẫu nhiên hai số có ba chữ số
  srand(time(0));  // Dùng thời gian để thay đổi các số mỗi lần chạy.
  // rand() % 900 cho số từ 0 đến 899. Cộng 100 để được số từ 100 đến 999.
  a = rand() % 900 + 100;
  b = rand() % 900 + 100;
  // B3. Tính tổng và chờ người học tự làm phép cộng
  tong = a + b;
  cout << "Nhan phim bat ky de xem dap an." << endl;
  cout << setw(5) << a << endl;
  cout << "+" << setw(4) << b << endl;
  cout << "-----" << endl;
  _getch();
  // B4. In kết quả ra màn hình
  cout << setw(5) << tong << endl;
  return 0;
}
