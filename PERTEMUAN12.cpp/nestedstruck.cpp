#include <iostream>
using namespace std;

#include <iostream>
using namespace std;

struct domisili {
    string kecamatan;
    int kodepos;
};

struct data_siswa {
    int nis;
    string nama;
    float nilai;
    domisili alamat;
};

int main() {
    data_siswa siswa1{109, "Azhar", 99.5, {"Caringin", 4013}};
    data_siswa siswa2{142, "King Satria", 101, {"Ciawi", 4021}};

    cout << "data siswa 1 : " << siswa1.nama << endl;
    cout << "data siswa 1 : " << siswa1.alamat.kecamatan << endl;
    cout << endl;

    cout << "data siswa 2 : " << siswa2.nama << endl;
    cout << "data siswa 2 : " << siswa2.alamat.kodepos << endl;

    return 0;
}