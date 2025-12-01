#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const float Phi = 3.14;
    int pilihan;
    double alas, tinggi, panjang, lebar, luas, keliling, sisi, jari_jari;
    double diagonal1, diagonal2, sisi_miring, sisi_a, sisi_b, sisi_c;
    double alas_atas, alas_bawah;

    cout << "Aplikasi Hitung Luas dan Keliling Bangun Datar" << endl;
    cout << "1. Luas Segitiga" << endl;
    cout << "2. Luas Persegi Panjang" << endl;
    cout << "3. Luas Persegi" << endl;
    cout << "4. Luas Lingkaran" << endl;
    cout << "5. Keliling Segitiga" << endl;
    cout << "6. Keliling Persegi Panjang" << endl;
    cout << "7. Keliling Persegi" << endl;
    cout << "8. Keliling Lingkaran" << endl;
    cout << "9. Luas Jajar Genjang" << endl;
    cout << "10. Luas Belah Ketupat" << endl;
    cout << "11. Luas Layang-layang" << endl;
    cout << "12. Luas Trapesium" << endl;
    cout << "Pilih (1-12): ";
    cin >> pilihan;

    // Program Menghitung Luas dan Keliling Bangun Datar
    if (pilihan == 1) {
        // Luas Segitiga
        cout << "Masukkan alas segitiga: ";
        cin >> alas;
        cout << "Masukkan tinggi segitiga: ";
        cin >> tinggi;
        luas = 0.5 * alas * tinggi;
        cout << "Luas Segitiga = " << luas << endl;
    }
    else if (pilihan == 2) {
        // Luas Persegi Panjang
        cout << "Masukkan panjang persegi panjang: ";
        cin >> panjang;
        cout << "Masukkan lebar persegi panjang: ";
        cin >> lebar;
        luas = panjang * lebar;
        cout << "Luas Persegi Panjang = " << luas << endl;
    }
    else if (pilihan == 3) {
        // Luas Persegi
        cout << "Masukkan sisi persegi: ";
        cin >> sisi;
        luas = sisi * sisi;
        cout << "Luas Persegi = " << luas << endl;
    }
    else if (pilihan == 4) {
        // Luas Lingkaran
        cout << "Masukkan jari-jari lingkaran: ";
        cin >> jari_jari;
        luas = Phi * jari_jari * jari_jari;
        cout << "Luas Lingkaran = " << luas << endl;
    }
    else if (pilihan == 5) {
        // Keliling Segitiga
        cout << "Masukkan sisi a segitiga: ";
        cin >> sisi_a;
        cout << "Masukkan sisi b segitiga: ";
        cin >> sisi_b;
        cout << "Masukkan sisi c segitiga: ";
        cin >> sisi_c;
        keliling = sisi_a + sisi_b + sisi_c;
        cout << "Keliling Segitiga = " << keliling << endl;
    }
    else if (pilihan == 6) {
        // Keliling Persegi Panjang
        cout << "Masukkan panjang persegi panjang: ";
        cin >> panjang;
        cout << "Masukkan lebar persegi panjang: ";
        cin >> lebar;
        keliling = 2 * (panjang + lebar);
        cout << "Keliling Persegi Panjang = " << keliling << endl;
    }
    else if (pilihan == 7) {
        // Keliling Persegi
        cout << "Masukkan sisi persegi: ";
        cin >> sisi;
        keliling = 4 * sisi;
        cout << "Keliling Persegi = " << keliling << endl;
    }
    else if (pilihan == 8) {
        // Keliling Lingkaran
        cout << "Masukkan jari-jari lingkaran: ";
        cin >> jari_jari;
        keliling = 2 * Phi * jari_jari;
        cout << "Keliling Lingkaran = " << keliling << endl;
    }
    else if (pilihan == 9) {
        // Luas Jajar Genjang
        cout << "Masukkan alas jajar genjang: ";
        cin >> alas;
        cout << "Masukkan tinggi jajar genjang: ";
        cin >> tinggi;
        luas = alas * tinggi;
        cout << "Luas Jajar Genjang = " << luas << endl;
    }
    else if (pilihan == 10) {
        // Luas Belah Ketupat
        cout << "Masukkan diagonal 1 belah ketupat: ";
        cin >> diagonal1;
        cout << "Masukkan diagonal 2 belah ketupat: ";
        cin >> diagonal2;
        luas = 0.5 * diagonal1 * diagonal2;
        cout << "Luas Belah Ketupat = " << luas << endl;
    }
    else if (pilihan == 11) {
        // Luas Layang-layang
        cout << "Masukkan diagonal 1 layang-layang: ";
        cin >> diagonal1;
        cout << "Masukkan diagonal 2 layang-layang: ";
        cin >> diagonal2;
        luas = 0.5 * diagonal1 * diagonal2;
        cout << "Luas Layang-layang = " << luas << endl;
    }
    else if (pilihan == 12) {
        // Luas Trapesium
        cout << "Masukkan alas atas trapesium: ";
        cin >> alas_atas;
        cout << "Masukkan alas bawah trapesium: ";
        cin >> alas_bawah;
        cout << "Masukkan tinggi trapesium: ";
        cin >> tinggi;
        luas = 0.5 * (alas_atas + alas_bawah) * tinggi;
        cout << "Luas Trapesium = " << luas << endl;
    }
    else {
        cout << "Pilihan tidak tersedia, akan ditambahkan pada pengembangan mendatang" << endl;
    }

    return 0;
}