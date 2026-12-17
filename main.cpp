
#include <iostream>
#include "Restoran.h"

using namespace std;

int main() {
    ListPelanggan L;
    adrPelanggan p;
    string nama, menu;
    int pilihan, nomorMeja, jumlah;

    createList(L);

    do {
        cout << "\n===== SISTEM MANAJEMEN RESTORAN =====" << endl;
        cout << "1. Tambah Pelanggan" << endl;
        cout << "2. Tampilkan Semua Pelanggan" << endl;
        cout << "3. Cari Pelanggan" << endl;
        cout << "4. Hapus Pelanggan" << endl;
        cout << "5. Tambah Pesanan ke Pelanggan" << endl;
        cout << "6. Hapus Pesanan dari Pelanggan" << endl;
        cout << "7. Cari Pesanan Berdasarkan Menu" << endl;
        cout << "8. Tampilkan Pesanan Pelanggan" << endl;
        cout << "9. Tampilkan Semua Pelanggan dan Pesanannya" << endl;
        cout << "10. Ubah Status Meja" << endl;
        cout << "11. Tampilkan Status Semua Meja" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;
        //INPUT JANGAN PAKE SPASIIIIIIIIII

        if (pilihan == 1) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;

            cout << "Nama pelanggan: ";
            cin >> nama;

            if (findParent(L, nomorMeja) != nullptr) {
                cout << "Nomor meja sudah dipakai." << endl;
            } else {
                insertParent(L, createParent(nomorMeja, nama));
                cout << "Pelanggan ditambahkan." << endl;
            }

        } else if (pilihan == 2) {
            printParent(L);

        } else if (pilihan == 3) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;

            p = findParent(L, nomorMeja);

            if (p == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                cout << "Ditemukan: Meja " << p->info.nomorMeja
                     << " Atas nama: " << p->info.nama << endl;
            }

        } else if (pilihan == 4) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;

            if (findParent(L, nomorMeja) == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                deleteParent(L, nomorMeja);
                cout << "Pelanggan dihapus." << endl;
            }

        } else if (pilihan == 5) {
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

        } else if (pilihan == 6) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;

            p = findParent(L, nomorMeja);

            if (p == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                cout << "Nama menu yang dihapus: ";
                cin >> menu;

                deleteChild(p, menu);

                cout << "Pesanan pelanggan " << p->info.nama
                     << " sekarang:" << endl;

                printChild(p);
            }

        } else if (pilihan == 7) {
            cout << "Masukkan nama menu: ";
            cin >> menu;

            findChild(L, menu);
        } else if (pilihan == 8) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;

            p = findParent(L, nomorMeja);

            if (p == nullptr) {
                cout << "Pelanggan tidak ditemukan." << endl;
            } else {
                printChild(p);
            }

        } else if (pilihan == 9) {
            printAll(L);

        } else if (pilihan == 10) {
            cout << "Nomor meja: ";
            cin >> nomorMeja;

            p = findParent(L, nomorMeja);

            if (p == nullptr) {
                cout << "Meja tidak sedang ditempati pelanggan." << endl;
            } else {
                cout << "Nama pelanggan: " << p->info.nama << endl;
                cout << "Status sekarang: " << p->info.statusMeja << endl;

                cout << "\nPilih status baru:" << endl;
                cout << "1. Terisi" << endl;
                cout << "2. Dipesan" << endl;
                cout << "Pilihan: ";
                cin >> jumlah;

                if (jumlah == 1) {
                    updateStatusMeja(L, nomorMeja, "Terisi");
                } else if (jumlah == 2) {
                    updateStatusMeja(L, nomorMeja, "Dipesan");
                } else {
            cout << "Pilihan status tidak valid." << endl;
        }
    }

    } else if (pilihan == 1) {
        printStatusMeja(L);
    } else if (pilihan != 0) {
        cout << "Pilihan tidak valid." << endl;
    }

    } while (pilihan != 0);

    cout << "Terima kasih, Jangan lupa datang lagi!" << endl;

    return 0;
}
