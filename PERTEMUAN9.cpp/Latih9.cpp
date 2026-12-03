
#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;

int main() {
    int banyakJenis;
    char kode;
    string nama[100];
    int harga[100], banyakBeli[100];
    int jumlahHarga[100];
    int totalBayar = 0;
    float pajak, totalAkhir;

    cout << "======================================" << endl;
    cout << "       GEROBAK FRIED CHICKEN          " << endl;
    cout << "======================================" << endl;

    cout << "Kode   Jenis       Harga" << endl;
    cout << "--------------------------------------" << endl;
    cout << "D      Dada        Rp. 2500" << endl;
    cout << "P      Paha        Rp. 2000" << endl;
    cout << "S      Sayap       Rp. 1500" << endl;
    cout << "--------------------------------------" << endl;

    cout << "Banyak Jenis : ";
    cin >> banyakJenis;

    for (int i = 0; i < banyakJenis; i++) {

        cout << "\nJenis Potong ke-" << i + 1 << endl;
        cout << "Kode Potong (D/P/S) : ";
        cin >> kode;

        kode = toupper(kode);

        if (kode == 'D') {
            nama[i] = "Dada";
            harga[i] = 2500;
        }
        else if (kode == 'P') {
            nama[i] = "Paha";
            harga[i] = 2000;
        }
        else if (kode == 'S') {
            nama[i] = "Sayap";
            harga[i] = 1500;
        }
        else {
            cout << "Kode tidak tersedia!" << endl;
            i--;
            continue;
        }

        cout << "Banyak Beli : ";
        cin >> banyakBeli[i];

        jumlahHarga[i] = harga[i] * banyakBeli[i];

        totalBayar += jumlahHarga[i];
    }

    pajak = totalBayar * 0.10;
    totalAkhir = totalBayar + pajak;

    cout << "\n\n===============================================" << endl;
    cout << "             GEROBAK FRIED CHICKEN             " << endl;
    cout << "===============================================" << endl;

    cout << left << setw(5) << "No"
         << setw(12) << "Jenis"
         << setw(13) << "Harga"
         << setw(12) << "Beli"
         << "Jumlah" << endl;

    cout << "-----------------------------------------------" << endl;

    for (int i = 0; i < banyakJenis; i++) {
        cout << left << setw(5) << i + 1
             << setw(12) << nama[i]
             << setw(13) << harga[i]
             << setw(12) << banyakBeli[i]
             << jumlahHarga[i] << endl;
    }

    cout << "-----------------------------------------------" << endl;

    cout << right << setw(34) << "Jumlah Bayar : Rp. "
         << totalBayar << endl;

    cout << right << setw(34) << "Pajak 10%    : Rp. "
         << pajak << endl;

    cout << right << setw(34) << "Total Bayar  : Rp. "
         << totalAkhir << endl;

    cout << "===============================================" << endl;
    cout << "       TERIMA KASIH SUDAH MEMBELI!              " << endl;
    cout << "===============================================" << endl;

    return 0;
}