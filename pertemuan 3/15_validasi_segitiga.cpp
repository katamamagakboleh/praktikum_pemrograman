#include <iostream>

int main() {
        double a = 5.0, b = 5.0, c = 6.0;

        bool positif = (a > 0 && b > 0 && c > 0);
        bool valid   = positif &&
                        (a + b > c) &&
                        (a + c > b) &&
                        (b + c > a);

        if (!valid) {
                std::cout << "ukuran sisi tidak membentuk segitiga yang valid.\n";
                return 1;
        }

        if (a ==  b && b == c) {
                std::cout << "segitiga SAMA SISI\n";
        } else if (a == b || b == c || a == c) {
                std::cout << "segitiga SAMA KAKI\n";
        } else {
                std::cout << "segitiga SEMBARANGAN\n";
        }

        return 0;
}