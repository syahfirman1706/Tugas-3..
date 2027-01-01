#include <iostream>
using namespace std;

int main() {
    double rupiah, dollar;
    double kurs = 16000;

    cout << "Masukkan jumlah Rupiah: Rp";
    cin >> rupiah;

    dollar = rupiah / kurs;

    cout << "Hasil konversi: $"
         << dollar << endl;

    return 0;
}