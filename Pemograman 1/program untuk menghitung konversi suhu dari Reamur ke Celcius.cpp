#include <iostream>
using namespace std;

int main() {
    float reamur, celcius;

    cout << "Masukkan suhu Reamur: ";
    cin >> reamur;

    celcius = (5.0 / 4.0) * reamur;

    cout << "Hasil konversi: "
         << celcius << " Celcius" << endl;

    return 0;
}