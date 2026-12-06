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

/*
void deleteAfterParent(ListPelanggan &L, adrPelanggan prec, adrPelanggan p) {
    if(L.first == nullptr) {
        p = nullptr;
    } else if(L.first->info == L.last->info) {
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
*/

adrPelanggan findParent(ListPelanggan L, int nomorMeja) {
    adrPelanggan P = L.first;
    while (P != nullptr && P->info.nomorMeja != nomorMeja) {
        P = P->next;
    }
    return P;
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

adrPesanan createChild(Pesanan data) {
    adrPesanan q = new elemenPesanan;
    q->info = data;
    q->next = nullptr;
    return q;
}

//Child

void insertFirstChild(adrPelanggan P, adrPesanan q) {
    if (P == nullptr) {
        return;
    }
    q->next = P->nextFood;
    P->nextFood = q;
}

void insertLastChild(adrPelanggan P, adrPesanan q) {
    if (P == nullptr) {
        return;
    }
    if (P->nextFood == nullptr) {
        P->nextFood = q;
    } else {
        adrPesanan Q = P->nextFood;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = q;
    }
}

void insertAfterChild(adrPesanan Prec, adrPesanan q) {
    if (Prec == nullptr) {
        return;
    }
    q->next = Prec->next;
    Prec->next = q;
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
    }

    return P;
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
