#include <iostream>

// Menggunakan konstanta untuk nilai PI
#define PI 3.14159

int main() {
    double jariJari, luas;

    std::cout << "=== Program Hitung Luas Lingkaran ===" << std::endl;
    std::cout << "Masukkan jari-jari (cm): ";
    
    // Menerima input dari pengguna
    if (!(std::cin >> jariJari)) {
        std::cout << "Error: Mohon masukkan angka yang valid!" << std::endl;
        return 1;
    }

    // Rumus: PI * r * r
    luas = PI * jariJari * jariJari;

    std::cout << "Luas lingkaran adalah: " << luas << " cm2" << std::endl;
    std::cout << "=====================================" << std::endl;

    return 0;
}