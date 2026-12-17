
#include <iostream>
#include "Restoran.h"

using namespace std;

// anti ai mas:p

void createList(ListPelanggan &L) {
    L.first = nullptr;
}

// Parent
adrPelanggan createParent(int nomorMeja, string nama) {
    adrPelanggan p = new elemenPelanggan;

    p->info.nomorMeja = nomorMeja;
    p->info.nama = nama;
    p->info.statusMeja = "Terisi";
    p->next = nullptr;
    p->nextFood = nullptr;

    return p;
}

void insertParent(ListPelanggan &L, adrPelanggan p) {
    if (L.first == nullptr) {
        L.first = p;
    } else {
        adrPelanggan q = L.first;

        while (q->next != nullptr) {
            q = q->next;
        }

        q->next = p;
    }
}

//cari dulu parent baru dihapus, trs childnya jg keapus
void deleteParent(ListPelanggan &L, int nomorMeja) {
    adrPelanggan p = findParent(L, nomorMeja);

    if (p != nullptr) {

        adrPesanan q = p->nextFood;

        while (q != nullptr) {
            adrPesanan hapus = q;
            q = q->next;
            hapus->next = nullptr;
        }

        p->nextFood = nullptr;

        if (p == L.first) {
            L.first = p->next;
        } else {
            adrPelanggan prec = L.first;

            while (prec->next != p) {
                prec = prec->next;
            }

            prec->next = p->next;
        }

        p->next = nullptr;
    }
}

adrPelanggan findParent(ListPelanggan L, int nomorMeja) {
    adrPelanggan p = L.first;

    while (p != nullptr && p->info.nomorMeja != nomorMeja) {
        p = p->next;
    }

    return p;
}

void printParent(ListPelanggan L) {
    adrPelanggan p = L.first;

    if (p == nullptr) {
        cout << "List pelanggan kosong." << endl;
        return;
    }

    int no = 1;

    while (p != nullptr) {
        cout << no << ". Meja " << p->info.nomorMeja
             << " Atas nama: " << p->info.nama
             << " | Status: " << p->info.statusMeja << endl;

        p = p->next;
        no++;
    }
}

// Child
adrPesanan createChild(string namaMenu, int jumlah) {
    adrPesanan p = new elemenPesanan;

    p->info.namaMenu = namaMenu;
    p->info.jumlahPesanan = jumlah;
    p->next = nullptr;

    return p;
}

// kalau menu udh ada nnti dijumlahin (gaboleh spasi ya)
void insertChild(adrPelanggan p, adrPesanan q) {
    if (p->nextFood == nullptr) {
        p->nextFood = q;
    } else {
        adrPesanan r = p->nextFood;

        while (r->next != nullptr &&
               r->info.namaMenu != q->info.namaMenu) {
            r = r->next;
        }

        if (r->info.namaMenu == q->info.namaMenu) {
            r->info.jumlahPesanan += q->info.jumlahPesanan;
        } else {
            r->next = q;
        }
    }
}

// menghapus child berdasarkan nama menu
void deleteChild(adrPelanggan p, string namaMenu) {
    if (p == nullptr) {
        cout << "Pelanggan tidak ditemukan!" << endl;
        return;
    }

    adrPesanan q = p->nextFood;
    adrPesanan prec = nullptr;

    while (q != nullptr && q->info.namaMenu != namaMenu) {
        prec = q;
        q = q->next;
    }

    if (q == nullptr) {
        cout << "Pesanan tidak ditemukan!" << endl;
    } else {
        if (prec == nullptr) {
            p->nextFood = q->next;
        } else {
            prec->next = q->next;
        }

        q->next = nullptr;

        cout << "Pesanan berhasil dihapus!" << endl;
    }
}

void findChild(ListPelanggan L, string namaMenu) {
    adrPelanggan p = L.first;
    bool ditemukan = false;

    cout << "\n===== HASIL PENCARIAN PESANAN =====" << endl;
    cout << "Menu: " << namaMenu << endl;

    while (p != nullptr) {
        adrPesanan q = p->nextFood;

        while (q != nullptr) {
            if (q->info.namaMenu == namaMenu) {
                cout << "Meja " << p->info.nomorMeja
                     << " - " << p->info.nama
                     << " - Jumlah: " << q->info.jumlahPesanan
                     << endl;

                ditemukan = true;
            }

            q = q->next;
        }

        p = p->next;
    }

    if (!ditemukan) {
        cout << "Menu tidak ditemukan." << endl;
    }
}

//nampilin pesenan berdasarkan nomor meja
void printChild(adrPelanggan p) {
    if (p == nullptr || p->nextFood == nullptr) {
        cout << "   (belum ada pesanan)" << endl;
        return;
    }

    adrPesanan q = p->nextFood;
    int no = 1;

    while (q != nullptr) {
        cout << "   " << no << ". " << q->info.namaMenu
             << " (jumlah: " << q->info.jumlahPesanan << ")" << endl;

        q = q->next;
        no++;
    }
}

// nampilin semua pelanggan sm pesenenan masing2
void printAll(ListPelanggan L) {
    adrPelanggan p = L.first;

    if (p == nullptr) {
        cout << "List pelanggan kosong." << endl;
        return;
    }

    while (p != nullptr) {
        cout << "\nMeja " << p->info.nomorMeja << endl;
        cout << "Nama: " << p->info.nama << endl;
        cout << "Pesanan:" << endl;

        printChild(p);

        p = p->next;
    }
}

//fitur kreatif
void updateStatusMeja(ListPelanggan &L, int nomorMeja, string status) {
    adrPelanggan p = findParent(L, nomorMeja);

    if (p == nullptr) {
        cout << "Pelanggan atau reservasi tidak ditemukan!" << endl;
    } else {
        p->info.statusMeja = status;
        cout << "Status meja berhasil diubah." << endl;
    }
}

void printStatusMeja(ListPelanggan L) {
    cout << "\n===== STATUS MEJA RESTORAN =====" << endl;

    int jumlahMeja = 2;

    adrPelanggan p = L.first;

    while (p != nullptr) {
        if (p->info.nomorMeja > jumlahMeja) {
            jumlahMeja = p->info.nomorMeja;
        }

        p = p->next;
    }

    for (int i = 1; i <= jumlahMeja; i++) {
        p = findParent(L, i);

        cout << "Meja " << i << " : ";

        if (p == nullptr) {
            cout << "Tersedia" << endl;
        } else {
            cout << p->info.statusMeja << " (" << p->info.nama << ")" << endl;
        }
    }
}
