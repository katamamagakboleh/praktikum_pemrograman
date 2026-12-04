#include <iostream>
int main() {
  long long n;
  std::cout << "masukkan bilangan bulat positif: ";
  std::cin >> n;
  if(n < 0) {
    std::cout << "bilangan harus positif.\n";
    return 1;
  }
  long long sementara = n;
  int jumlahdigit = 0;
  int total = 0;
  long long balik = 0;
  while (sementara > 0) {
    int digit = static_cast<int>(sementara % 10);
    ++jumlahdigit;
    total += digit;
    balik = balik * 10 + digit;
    sementara /=10;
  }
  std::cout << "banyak digit : " << jumlahdigit << '\n';
  std::cout << "jumlah digit : " << total << '\n';
  std::cout << "terbalik     : " << balik << '\n';
  return 0;
}