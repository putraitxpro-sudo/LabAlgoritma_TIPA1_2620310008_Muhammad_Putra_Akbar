
#include <iostream>
using namespace std;

int main() {
    int A[2][2], B[2][2];
    int tambah[2][2], kurang[2][2], kali[2][2];

    cout << "================================" << endl;
    cout << "     PROGRAM PERHITUNGAN MATRIKS" << endl;
    cout << "================================" << endl;

    // Input matriks A
    cout << "\nMasukkan Elemen Matriks A:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> A[i][j];
        }
    }

    // Input matriks B
    cout << "\nMasukkan Elemen Matriks B:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << "B[" << i << "][" << j << "] = ";
            cin >> B[i][j];
        }
    }

    // Proses perhitungan
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            tambah[i][j] = A[i][j] + B[i][j];
            kurang[i][j] = A[i][j] - B[i][j];

            kali[i][j] = 0;
            for (int k = 0; k < 2; k++) {
                kali[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Menampilkan hasil penjumlahan
    cout << "\nHasil Penjumlahan Matriks:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << tambah[i][j] << " ";
        }
        cout << endl;
    }

    // Menampilkan hasil pengurangan
    cout << "\nHasil Pengurangan Matriks:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << kurang[i][j] << " ";
        }
        cout << endl;
    }

    // Menampilkan hasil perkalian
    cout << "\nHasil Perkalian Matriks:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << kali[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\n================================" << endl;
    cout << "       PROGRAM SELESAI" << endl;
    cout << "================================" << endl;

    return 0;
}