#include <iostream>
#include <iomanip> // untuk manipulasi output seperti setprecision
using namespace std;

int main() {
    const int MAKS_BARANG = 100;
    string namaBarang[MAKS_BARANG];
    int jumlahBarang[MAKS_BARANG];
    double hargaBarang[MAKS_BARANG];
    double total = 0;
    char lagi;
    int jumlahInput = 0;

    cout << "====== PROGRAM MESIN KASIR SEDERHANA ======\n";

    do {
        cout << "\nMasukkan nama barang: ";
        cin >> ws; // Menghilangkan whitespace
        getline(cin, namaBarang[jumlahInput]);

        cout << "Masukkan harga barang: ";
        cin >> hargaBarang[jumlahInput];

        cout << "Masukkan jumlah: ";
        cin >> jumlahBarang[jumlahInput];

        total += hargaBarang[jumlahInput] * jumlahBarang[jumlahInput];
        jumlahInput++;

        cout << "Ingin menambah barang lagi? (y/n): ";
        cin >> lagi;

    } while (lagi == 'y' || lagi == 'Y');

    cout << "\n========== STRUK PEMBELIAN ==========\n";
    cout << left << setw(20) << "Nama Barang" << setw(10) << "Jumlah" 
         << setw(15) << "Harga" << setw(15) << "Total" << endl;
    cout << "-----------------------------------------------\n";

    for (int i = 0; i < jumlahInput; i++) {
        double subtotal = hargaBarang[i] * jumlahBarang[i];
        cout << left << setw(20) << namaBarang[i] 
             << setw(10) << jumlahBarang[i] 
             << setw(15) << fixed << setprecision(2) << hargaBarang[i]
             << setw(15) << subtotal << endl;
    }

    cout << "-----------------------------------------------\n";
    cout << "Total Bayar: Rp " << fixed << setprecision(2) << total << endl;

    double bayar;
    cout << "Jumlah Uang Diberikan: Rp ";
    cin >> bayar;

    if (bayar < total) {
        cout << "Uang tidak cukup! Transaksi dibatalkan.\n";
    } else {
        cout << "Kembalian: Rp " << bayar - total << endl;
        cout << "\nTerima kasih telah berbelanja!\n";
    }

    return 0;
}