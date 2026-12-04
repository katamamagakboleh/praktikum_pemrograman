#include <iostream>
#include <iomanip>
#define PI 3.14159
#define NAMA_KAMPUS "Universitas Mandala"
#define MAX_SISWA 40
int main() {
    const double GRAVITASI = 9.8;
    constexpr int TAHUN_AJARAN = 2026;
    std::cout << "PI          :" << std::fixed << std::setprecision(5) << PI << '\n';
    std::cout << "NAMA_KAMPUS :" << NAMA_KAMPUS << '\n';
    std::cout << "MAX_SISWA   :" << MAX_SISWA << '\n';
    std::cout << "GRAVITASI   :" << std::setprecision(1) << GRAVITASI << "m/s^2\n";
    std::cout << "tahun_ajaran:" << TAHUN_AJARAN << '\n';
    return 0;
}