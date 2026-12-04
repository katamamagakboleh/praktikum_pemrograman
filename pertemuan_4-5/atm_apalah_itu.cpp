#include <iostream>
using namespace std;

int main() {
    const int PIN_BENAR = 1234;
    int saldo = 500000;
    const int BIAYA_ADMIN = 2500;
    
    int pinInput;
    int percobaan = 0;
    bool terautentikasi = false;

    // --- VERIFIKASI PIN ---
    cout << "=== SIMULASI MESIN ATM ===" << endl;
    while (percobaan < 3) {
        cout << "Masukkan PIN Anda: ";
        cin >> pinInput;
        percobaan++;

        if (pinInput == PIN_BENAR) {
            terautentikasi = true;
            break;
        } else {
            cout << "PIN Salah! Sisa percobaan: " << (3 - percobaan) << endl;
        }
    }

    if (!terautentikasi) {
        cout << "\nKartu Anda diblokir karena salah PIN 3 kali. Program berhenti." << endl;
        return 0;
    }

    // --- MENU UTAMA (DO-WHILE) ---
    int pilihan;
    do {
        cout << "\n==========================" << endl;
        cout << " MENU ATM " << endl;
        cout << "==========================" << endl;
        cout << "1. Cek Saldo" << endl;
        cout << "2. Setor Tunai" << endl;
        cout << "3. Tarik Tunai" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "\n[CEK SALDO]" << endl;
                cout << "Saldo Anda saat ini: Rp" << saldo << endl;
                break;

            case 2: {
                int setor;
                // Validasi masukan nominal setor menggunakan do-while
                do {
                    cout << "\n[SETOR TUNAI]" << endl;
                    cout << "Masukkan nominal setor (kelipatan Rp10.000, > 0): Rp";
                    cin >> setor;

                    if (setor <= 0 || setor % 10000 != 0) {
                        cout << "Gagal! Nominal harus > 0 dan kelipatan Rp10.000." << endl;
                    }
                } while (setor <= 0 || setor % 10000 != 0);

                saldo += setor;
                cout << "Setor tunai berhasil! Saldo saat ini: Rp" << saldo << endl;
                break;
            }

            case 3: {
                int tarik;
                bool valid = false;
                // Validasi masukan nominal tarik menggunakan do-while
                do {
                    cout << "\n[TARIK TUNAI]" << endl;
                    cout << "Masukkan nominal tarik (kelipatan Rp50.000, > 0): Rp";
                    cin >> tarik;

                    if (tarik <= 0 || tarik % 50000 != 0) {
                        cout << "Gagal! Nominal harus > 0 dan kelipatan Rp50.000." << endl;
                    } else if (tarik + BIAYA_ADMIN > saldo) {
                        cout << "Gagal! Saldo tidak mencukupi (termasuk biaya admin Rp" << BIAYA_ADMIN << ")." << endl;
                        cout << "Total yang dibutuhkan: Rp" << (tarik + BIAYA_ADMIN) << endl;
                    } else {
                        valid = true;
                    }
                } while (!valid);

                saldo -= (tarik + BIAYA_ADMIN);
                cout << "Tarik tunai berhasil!" << endl;
                cout << "Biaya admin: Rp" << BIAYA_ADMIN << endl;
                cout << "Sisa saldo Anda: Rp" << saldo << endl;
                break;
            }

            case 4:
                cout << "\nTerima kasih telah menggunakan layanan ATM kami." << endl;
                break;

            default:
                cout << "\nPilihan menu tidak valid. Silakan coba lagi." << endl;
                break;
        }

    } while (pilihan != 4);

    return 0;
}
