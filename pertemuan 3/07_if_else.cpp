#include <iostream>

int main() {
        int nilai = 80;

        if (nilai >= 75) {
                std::cout << "status: LULUS\n";
        } else {
                std::cout << "status: TIDAK LULUS\n";
        }

        int n = 18;
        if (n % 2 == 0) {
                std::cout << n << " bilangan genap\n";
        } else {
                std::cout << n << " bilangan ganjil\n";
        }

        return 0;

}