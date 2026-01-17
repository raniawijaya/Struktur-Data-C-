#include <iostream>

//CALLED BY REFERENCE

using namespace std;

void ubahNilai(int &r) { //r adalah referensi ke variabel asli
    r = r + 10;
    cout << "Di dalam fungsi (call by reference): " << r << endl;
}

int main() {
    int x = 5;
    ubahNilai(x); //kirim alamat x
    cout << "Setelah fungsi, nilai x: " << x << endl;
    return 0;
}
