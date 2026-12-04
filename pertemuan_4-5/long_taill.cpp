#include <iostream>

int main () {
  int nilai;
  do {
    std::cout << "masukkan nilai (0-100): ";
    std::cin >> nilai ;
  } while (nilai < 0 || nilai > 100); 
  return 0;
}