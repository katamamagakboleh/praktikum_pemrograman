#include <iostream>

int main () {
  int mulai = 5;
  std::cout << "mulai hitumg mundur dari " << mulai << "...\n";
  while (mulai > 0) {
    std::cout << mulai << "___\n";
    --mulai;  
  }
  std::cout << "liftoff!\n";

  int batas = 1000;
  std::cout << "\npangkat dua <= " << batas << ": ";
  int p = 1;
  while(p <= batas) {
    std::cout << p << ' ';
    p *= 2;
  }
  std::cout << '\n';
  return 0;
}