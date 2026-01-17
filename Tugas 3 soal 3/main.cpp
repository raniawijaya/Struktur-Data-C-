#include <iostream>
using namespace std;

// menampilkan isi array 2D
void tampilArray(int arr[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

// menukar isi dua array 2D 
void tukarPosisi(int arr1[3][3], int arr2[3][3], int baris, int kolom) {
    int temp = arr1[baris][kolom];
    arr1[baris][kolom] = arr2[baris][kolom];
    arr2[baris][kolom] = temp;
}

// menukar isi dua variabel yang ditunjuk pointer
void tukarPointer(int *p1, int *p2) {
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int main() {
    // Deklarasi dua array 2D 3x3
    int array1[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int array2[3][3] = {
        {10, 11, 12},
        {13, 14, 15},
        {16, 17, 18}
    };

    // Dua pointer integer
    int a = 100, b = 200;
    int *ptr1 = &a;
    int *ptr2 = &b;

    cout << "Array 1" << endl;
    tampilArray(array1);
    cout << "\nArray 2" << endl;
    tampilArray(array2);

    cout << "\nMenukar elemen array di posisi [1][1]...\n";
    tukarPosisi(array1, array2, 1, 1);

    cout << "\nArray 1 Setelah Ditukar" << endl;
    tampilArray(array1);
    cout << "\nArray 2 Setelah Ditukar" << endl;
    tampilArray(array2);

    cout << "\nNilai sebelum tukar pointer:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    tukarPointer(ptr1, ptr2);

    cout << "Nilai setelah tukar pointer:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}
