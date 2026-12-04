#include <iostream>

int main() {
        int x  = 8;

        std::cout << std::boolalpha;
        std::cout << "x == 8 : " << (x == 8) << '\n';
        std::cout << "x != 8 : " << (x != 8) << '\n';
        std::cout << "x <  5 : " << (x <  5) << '\n';
        std::cout << "x >= 8 : " << (x >= 8) << '\n';

        bool hujan      = true;
        bool bawapayung = false;
        
        std::cout << "\nhujan && bawapayung : " << (hujan && bawapayung) << '\n';
        std::cout << "hujan || bawapayung   : " << (hujan || bawapayung) << '\n';
        std::cout << "!hujan                : " << (!hujan)              << '\n';

        std::cout << "\nl <= x <= 10 : " << (x >= 'l' && x <= 10) << '\n';
        
        std::cout << "bool (0)   = " << static_cast<bool>(0)
                  << ", bool(-1) = " << static_cast<bool>(-1) << '\n' ;
        return 0;

}