#include <iostream>
#include "Restoran.h"

using namespace std;

void createList(ListPelanggan &L) {
    L.first = nullptr;
    L.last = nullptr;
}

adrPelanggan createParent(int nomorMeja, string nama) {
    adrPelanggan p = new elemenPelanggan;

    p->info.nomorMeja = nomorMeja;
    p->info.nama = nama;
    p->next = nullptr;
    p->prev = nullptr;
    p->nextFood = nullptr;

    return p;
}

void insertFirstParent(ListPelanggan &L, adrPelanggan p) {
    if(L.first == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p->next = L.first;
        L.first->prev = p;
        L.first = p;
    }
}

void insertLastParent(ListPelanggan &L, adrPelanggan p) {
    if(L.first == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

/*
void insertAfterParent(ListPelanggan &L, adrPelanggan prec, adrPelanggan p) {
    if(L.first == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p->next = prec->next;
        p->prev = prec;
        prec->next->prev = p;
        prec->next = p;
    }
}
*/


void deleteFirstParent(ListPelanggan &L, adrPelanggan p) {
    p = L.first;

    if(L.first == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.first = p->next;
        L.first->prev = nullptr;
        p->next = nullptr;
    }
}

void deleteLastParent(ListPelanggan &L, adrPelanggan p) {
    p = L.last;

    if(L.first == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.last = p->prev;
        L.last->next = nullptr;
        p->prev = nullptr;
    }
}


void deleteAfterParent(ListPelanggan &L, adrPelanggan prec, adrPelanggan p) {
    if(L.first == nullptr) {
        p = nullptr;
    } else if(L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = prec->next;
        prec->next = p->next;
        p->next->prev = prec;
        p->prev = nullptr;
        p->next = nullptr;
    }
}


void deleteParent(ListPelanggan &L, int nomorMeja) {
    adrPelanggan p = findParent(L, nomorMeja);

    if (p != nullptr) {
        if (p == L.first) {
            deleteFirstParent(L, p);
        } else if (p == L.last) {
            deleteLastParent(L, p);
        } else {
            p->prev->next = p->next;
            p->next->prev = p->prev;
            p->next = nullptr;
            p->prev = nullptr;
        }

        while (p->nextFood != nullptr) {
            deleteFirstChild(p);
        }
        delete p;
    }
}

adrPelanggan findParent(ListPelanggan L, int nomorMeja) {
    adrPelanggan p = L.first;
<<<<<<< HEAD

    while (p != nullptr && p->info.nomorMeja != nomorMeja) {
        p = p->next;
=======
    
    while (p != nullptr && P->info.nomorMeja != nomorMeja) {
        p = p->next;
    }
    return p;
}

void printParent(ListPelanggan L) {
    adrPelanggan P = L.first;
    if (P == nullptr) {
        cout << "List pelanggan kosong." << endl;
        return;
    }
    int no = 1;
    while (P != nullptr) {
        cout << no << ". Meja " << P->info.nomorMeja
             << " - " << P->info.nama << endl;
        P = P->next;
        no++;
    }
}

adrPesanan createChild(String namaMenu, int jumlah) {
    adrPesanan p = new elemenPesanan;

    p->info.namaMenu = namaMenu;
    p->info.jumlah = jumlah;
    p->next = nullptr;
    return q;
}

//Child

void insertChild(adrPelanggan p, adrPesanan q) {
    if (p != nullptr) {
        if (p->nextFood == nullptr) {
            p->nextFood = q;
        } else {
            adrPesanan c = p->nextFood;
            
            while (c->next != nullptr) {
                c = c->next;
            }
            c->next = q;
        }
    }
}

    q->next = P->nextFood;
    P->nextFood = q;
}

void deleteFirstChild(adrPelanggan P) {
    if (P == nullptr || P->nextFood == nullptr) {
        return;
    }
    adrPesanan q = P->nextFood;
    P->nextFood = q->next;
    q->next = nullptr;
    delete q;
}

void deleteLastChild(adrPelanggan P) {
    if (P == nullptr || P->nextFood == nullptr) {
        return;
    }
    if (P->nextFood->next == nullptr) {
        deleteFirstChild(P);
    } else {
        adrPesanan Q = P->nextFood;
        while (Q->next->next != nullptr) {
            Q = Q->next;
        }
        delete Q->next;
        Q->next = nullptr;
    }
}

void deleteAfterChild(adrPesanan Prec) {
    if (Prec == nullptr || Prec->next == nullptr) {
        return;
    }
    adrPesanan q = Prec->next;
    Prec->next = q->next;
    q->next = nullptr;
    delete q;
}

adrPesanan findChild(adrPelanggan P, string namaMenu) {
    if (P == nullptr) {
        return nullptr;
    }
    adrPesanan q = P->nextFood;
    while (q != nullptr && q->info.namaMenu != namaMenu) {
        q = q->next;
    }
    return q;
}

void printChild(adrPelanggan P) {
    if (P == nullptr) {
        cout << "Pelanggan tidak ditemukan." << endl;
        return;
    }
    adrPesanan q = P->nextFood;
    if (q == nullptr) {
        cout << "   (belum ada pesanan)" << endl;
        return;
    }
    int no = 1;
    while (q != nullptr) {
        cout << "   " << no << ". " << C->info.namaMenu
             << " (jumlah: " << q->info.jumlahPesanan << ")" << endl;
        q = q->next;
        no++;
    }
}

void printAll(ListPelanggan L) {
    adrPelanggan P = L.first;
    if (P == nullptr) {
        cout << "List pelanggan kosong." << endl;
        return;
    }
    while (P != nullptr) {
        cout << "Meja " << P->info.nomorMeja
             << " - " << P->info.nama << endl;
        printChild(P);
        P = P->next;
    }

    while (P != nullptr && P->info.nomorMeja != nomorMeja) {
        P = P->next;
>>>>>>> c2d9824ba4ce83aba7ff5f348861c63412e9d167
    }

    return p;
}

void printParent(ListPelanggan L) {
    adrPelanggan P = L.first;

    if (P == nullptr) {
        cout << "List pelanggan kosong." << endl;
        return;
    }

    int no = 1;
    while (P != nullptr) {
        cout << no << ". Meja " << P->info.nomorMeja
             << " Atas nama:  " << P->info.nama << endl;
        P = P->next;
        no++;
    }
}

//Child

adrPesanan createChild(string namaMenu, int jumlah) {
    adrPesanan p = new elemenPesanan;

    p->info.namaMenu = namaMenu;
    p->info.jumlahPesanan = jumlah;
    p->next = nullptr;
    return p;
}

void insertChild(adrPelanggan p, adrPesanan q) {
    if (p != nullptr) {
        if (p->nextFood == nullptr) {
            p->nextFood = q;
        } else {
            adrPesanan c = p->nextFood;

            while (c->next != nullptr) {
                c = c->next;
            }
            c->next = q;
        }
    }
}

void deleteFirstChild(adrPelanggan p) {
    if (p == nullptr || p->nextFood == nullptr) {
        return;
    }

    adrPesanan q = p->nextFood;
    p->nextFood = q->next;
    q->next = nullptr;
    delete q;
}

void deleteAfterChild(adrPesanan Prec) {
    if (Prec == nullptr || Prec->next == nullptr) {
        return;
    }

    adrPesanan q = Prec->next;
    Prec->next = q->next;
    q->next = nullptr;
    delete q;
}

void deleteChild(adrPelanggan p, string namaMenu) {
    if (p != nullptr && p->nextFood != nullptr) {
        if (p->nextFood->info.namaMenu == namaMenu) {
            deleteFirstChild(p);
        } else {
            adrPesanan prec = p->nextFood;
            while (prec->next != nullptr && prec->next->info.namaMenu != namaMenu) {
                prec = prec->next;
            }
            deleteAfterChild(prec);
        }
    }
}

void printChild(adrPelanggan p) {
    if (p == nullptr) {
        cout << "Pelanggan tidak ditemukan." << endl;
        return;
    }

    adrPesanan q = p->nextFood;
    if (q == nullptr) {
        cout << "   (belum ada pesanan)" << endl;
        return;
    }

    int no = 1;
    while (q != nullptr) {
        cout << "   " << no << ". " << q->info.namaMenu
             << " (jumlah: " << q->info.jumlahPesanan << ")" << endl;
        q = q->next;
        no++;
    }
}

void printAll(ListPelanggan L) {
    adrPelanggan p = L.first;

    if (p == nullptr) {
        cout << "List pelanggan kosong." << endl;
    }

    while (p != nullptr) {
        cout << "Meja " << p->info.nomorMeja
             << " - " << p->info.nama << endl;
        printChild(p);

        p = p->next;
    }
}
