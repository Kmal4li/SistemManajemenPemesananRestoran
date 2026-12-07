#include <iostream>
#include "Restoran.h"

using namespace std;

int main()
{
    ListPelanggan L;
    adrPelanggan p;
    string nama, menu;
    int pilihan, nomorMeja, jumlah;

    createList(L);

    do {
        cout << "\n===== SISTEM MANAJEMEN RESTORAN =====" << endl;
        cout << "1. Tambah Pelanggan (Awal)" << endl;
        //cout << "2. Tambah Pelanggan (Akhir)" << endl;
        cout << "3. Tampilkan Semua Pelanggan" << endl;
        cout << "4. Cari Pelanggan" << endl;
        cout << "5. Hapus Pelanggan (Awal)" << endl;
        cout << "6. Hapus Pelanggan (Akhir)" << endl;
        cout << "7. Hapus Pelanggan (Berdasarkan Nomor Meja)" << endl;
        cout << "8. Tambah Pesanan ke Pelanggan" << endl;
        cout << "9. Hapus Pesanan dari Pelanggan" << endl;
        cout << "10. Tampilkan Pesanan Pelanggan" << endl;
        cout << "11. Tampilkan Semua Pelanggan beserta Pesanan" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            cout << "Nama pelanggan: ";
            cin >> nama;
            if (findParent(L, nomorMeja) != nullptr) {
                cout << "Nomor meja sudah dipakai." << endl;
            } else {
                insertFirstParent(L, createParent(nomorMeja, nama));
                cout << "Pelanggan ditambahkan." << endl;
            }

        } else if (pilihan == 2) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            cout << "Nama pelanggan: ";
            cin >> nama;
            if (findParent(L, nomorMeja) != nullptr) {
                cout << "Nomor meja sudah dipakai." << endl;
            } else {
                insertLastParent(L, createParent(nomorMeja, nama));
                cout << "Pelanggan ditambahkan." << endl;
            }

        } else if (pilihan == 3) {
            printParent(L);

        } else if (pilihan == 4) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            p = findParent(L, nomorMeja);
            if (p == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                cout << "Ditemukan: Meja " << p->info.nomorMeja
                     << " Atas nama: " << p->info.nama << endl;
            }

        } else if (pilihan == 5) {
            deleteFirstParent(L, p);
            if (p == nullptr) {
                cout << "List pelanggan kosong." << endl;
            } else {
                cout << "Pelanggan meja " << p->info.nomorMeja << " dihapus." << endl;
                while (p->nextFood != nullptr) {
                    deleteFirstChild(p);
                }
                delete p;
            }

        } else if (pilihan == 6) {
            deleteLastParent(L, p);
            if (p == nullptr) {
                cout << "List pelanggan kosong." << endl;
            } else {
                cout << "Pelanggan meja " << p->info.nomorMeja << " dihapus." << endl;
                while (p->nextFood != nullptr) {
                    deleteFirstChild(p);
                }
                delete p;
            }

        } else if (pilihan == 7) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            if (findParent(L, nomorMeja) == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                deleteParent(L, nomorMeja);
                cout << "Pelanggan dihapus." << endl;
            }

        } else if (pilihan == 8) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            p = findParent(L, nomorMeja);
            if (p == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                cout << "Nama menu: ";
                cin >> menu;
                cout << "Jumlah: ";
                cin >> jumlah;
                insertChild(p, createChild(menu, jumlah));
                cout << "Pesanan ditambahkan." << endl;
            }

        } else if (pilihan == 9) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            p = findParent(L, nomorMeja);
            if (p == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                cout << "Nama menu yang dihapus: ";
                cin >> menu;
                deleteChild(p, menu);
                cout << "Pesanan " << p->info.nama << " sekarang:" << endl;
                printChild(p);
            }

        } else if (pilihan == 10) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;
            printChild(findParent(L, nomorMeja));

        } else if (pilihan == 11) {
            printAll(L);

        } else if (pilihan != 0) {
            cout << "Pilihan tidak valid." << endl;
        }
    } while (pilihan != 0);

    while (L.first != nullptr) {
        deleteParent(L, L.first->info.nomorMeja);
    }

    return 0;
}
