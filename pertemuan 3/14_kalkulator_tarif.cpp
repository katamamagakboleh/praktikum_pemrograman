#include <iostream>
#include <iomanip>

int main() {
        int jam = 3;
        bool member = true;

        long tarif;
        if (jam <= 1) {
                tarif = 500;
        } else {
                tarif = 5000 + (jam - 1) * 3000;
        }

        if (tarif > 5000) {
                tarif = 5000;
        }

        if (member) {
                tarif -= 2000;
                if (tarif < 0) {
                    tarif = 0;
                }
        }

        std::cout << std::fixed << std::setprecision(0);
        std::cout << "jam parkir : " << jam << " jam\n";
        std::cout << "status     : " << (member ? "member" : "non-member") << '\n';
        std::cout << "tarif      : RP" << tarif << '\n';
        return 0;
}