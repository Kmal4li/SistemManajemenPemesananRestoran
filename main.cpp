#include <iostream>
#include "Restoran.h"

using namespace std;

int main()
{
    ListPelanggan L;
    adrPelanggan p;
    string nama;
    int pilihan;

    createList(L);

    do {
        cout << "\n===== SISTEM MANAJEMEN RESTORAN =====" << endl;
        cout << "1. Tambah Pelanggan (Awal)" << endl;
        cout << "2. Tambah Pelanggan (Akhir)" << endl;
        cout << "3. Tampilkan Semua Pelanggan" << endl;
        cout << "4. Cari Pelanggan" << endl;
        cout << "5. Hapus Pelanggan (Awal)" << endl;
        cout << "6. Hapus Pelanggan (Akhir)" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;
    } while(pilihan != 0);

    //if(pilihan == 1) {}

    return 0;
}
