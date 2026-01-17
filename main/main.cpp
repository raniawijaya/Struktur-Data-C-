#include <iostream>

using namespace std;

struct mahasiswa{
    string nama;
    int umur;
};

int main()
{
    //define struct
   mahasiswa mhs1;

   //mengisi data
   mhs1.nama = "Ian";
   mhs1.umur = 28;

   //menampilkan data
   cout << "Data mahasiswa : " << endl;
   cout << "Nama : " << mhs1.nama << endl;
   cout << "Umur : " << mhs1.umur << endl;

   return 0;
}

