
#include <iostream>
#include <string>
using namespace std;

int main() {
    string kalimat = "FAKULTAS PARIWISATA DAN TEKNOLOGI INFORMASI";

    int jumlah = 0;

    for (int i = 0; i < kalimat.length(); i++) {
        if (kalimat[i] != ' ') {
            jumlah++;
        }
    }

    cout << "Kalimat: " << kalimat << endl;
    cout << "Jumlah panjang karakter: " << jumlah << endl;

    return 0;
}