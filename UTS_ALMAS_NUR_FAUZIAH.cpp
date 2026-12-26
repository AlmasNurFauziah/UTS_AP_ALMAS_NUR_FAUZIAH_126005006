// ============================================
// Nama Lengkap : Almas Nur Fauziah
// NIM          : 126005006
// D1           : 0 (digit kedua dari belakang)
// D2           : 6 (digit terakhir)
// Perhitungan Parameter Unik:
// P1 (Harga Signature Coffee) = 15000 + (D2 * 500) = 15000 + (6 * 500) = Rp 18.000
// M (Syarat Minimal Diskon)   = 3 + (D1 mod 3) = 3 + (0 mod 3) = 3 cup
// K (Persentase Diskon)       = 10% + (D2 mod 3) * 5% = 10% + (0 * 5%) = 10%
// C (Karakter Pola Kupon)     = '#' karena D2 = 6 (genap)
// ============================================

#include <iostream>
using namespace std;

int main() {
    // Parameter Unik dari NIM 126005006
    int P1 = 18000;
    int M = 3;
    double K = 0.10;
    char C = '*';

    int pilihanMenu;
    long long total_omzet = 0;
    int total_transaksi = 0;

    do {
        // Menu Utama
        cout << "\n===== HALIM BREW - KAFE KAMPUS =====" << endl;
        cout << "1. Transaksi Baru" << endl;
        cout << "2. Lihat Rekap Penjualan Sementara" << endl;
        cout << "0. Keluar & Tutup Kasir" << endl;
        cout << "Pilih menu: ";
        cin >> pilihanMenu;

        if (pilihanMenu == 1) {
            // Pemilihan Menu Minuman (switch-case)
            char kode;
            cout << "\n--- Menu Minuman ---" << endl;
            cout << "A / 1 : Signature Coffee - Rp " << P1 << endl;
            cout << "B / 2 : Matcha Latte - Rp " << P1 + 4000 << endl;
            cout << "C / 3 : Mineral Water - Rp 5000" << endl;
            cout << "Masukkan kode menu (A/B/C atau 1/2/3): ";
            cin >> kode;

            int harga_satuan = 0;
            string nama_menu = "";

            switch (kode) {
                case 'A': case 'a': case '1':
                    harga_satuan = P1;
                    nama_menu = "Signature Coffee";
                    break;
                case 'B': case 'b': case '2':
                    harga_satuan = P1 + 4000;
                    nama_menu = "Matcha Latte";
                    break;
                case 'C': case 'c': case '3':
                    harga_satuan = 5000;
                    nama_menu = "Mineral Water";
                    break;
                default:
                    cout << "Kode menu tidak valid!" << endl;
                    continue; // Kembali ke menu utama
            }

            // Validasi Jumlah Pesanan (while)
            int jumlah = 0;
            cout << "Masukkan jumlah pesanan: ";
            cin >> jumlah;
            while (jumlah <= 0) {
                cout << "Jumlah harus positif! Masukkan lagi: ";
                cin >> jumlah;
            }

            // Perhitungan Diskon (if-else)
            int subtotal = harga_satuan * jumlah;
            double diskon = 0;
            bool dapatDiskon = false;

            if (jumlah >= M) {
                diskon = subtotal * K;
                dapatDiskon = true;
            }

            double total_bayar = subtotal - diskon;

            // Akumulasi
            total_omzet += (long long)total_bayar;
            total_transaksi++;

            // Struk
            cout << "\n--- STRUK ---" << endl;
            cout << "Menu        : " << nama_menu << endl;
            cout << "Harga Satuan: Rp " << harga_satuan << endl;
            cout << "Jumlah      : " << jumlah << " cup" << endl;
            cout << "Subtotal    : Rp " << subtotal << endl;
            cout << "Diskon (" << (K * 100) << "%): Rp " << diskon << endl;
            cout << "Total Bayar : Rp " << total_bayar << endl;

            // Generator Kupon Pola Unik (nested loop)
            if (dapatDiskon) {
                cout << "\n*** SELAMAT DAPAT KUPON PROMO ***" << endl;
                int N = jumlah;
                if (N > 7) N = 7; // Dibatasi maksimal 7

                // Segitiga siku-siku
                for (int i = 1; i <= N; i++) {
                    for (int j = 1; j <= i; j++) {
                        cout << C << " ";
                    }
                    cout << endl;
                }
            }

        } else if (pilihanMenu == 2) {
            // Rekap Penjualan
            cout << "\n--- REKAP PENJUALAN ---" << endl;
            cout << "Jumlah Transaksi Berhasil : " << total_transaksi << endl;
            cout << "Total Omzet               : Rp " << total_omzet << endl;

        } else if (pilihanMenu == 0) {
            cout << "Kasir ditutup. Terima kasih!" << endl;
        } else {
            cout << "Pilihan menu tidak valid!" << endl;
        }

    } while (pilihanMenu != 0);

    return 0;
}
