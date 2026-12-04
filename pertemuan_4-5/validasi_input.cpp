#include <iostream>
int main() {
  int nilai;
  do{
    std::cout << "masukkan nilai (0-100): ";
    std::cin >> nilai;
    if (nilai < 0 || nilai > 100) {
      std::cout << "nilai diterima: " << nilai << '\n';
    }
  } while (nilai < 0 || nilai > 100);
  std::cout << "nilai diterima: " << nilai << '\n';
  return 0;
}