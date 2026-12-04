#include <iostream>
#include <string>

int main() {
  // 1) Deklarasi tanpa nilai awal, lalu diisi
  int umur;
  umur = 20;
  // 2) Deklarasi sekaligus inisiasi (brace-init)
  int tahun{2026};
  // 3) Deklarasi beberapa variabel sekaligus
  int a = 5, b = 10, hasil;
  hasil = a + b;
  std::cout << "umur     : " << umur << " tahun\n";
  std::cout << "tahun    : " << tahun << '\n';
  std::cout << "Nilai a  : " << a     << '\n';
  std::cout << "nilai b  : " << b     << '\n';
  std::cout << "a + b    : " << hasil << '\n';
    return 0;
}