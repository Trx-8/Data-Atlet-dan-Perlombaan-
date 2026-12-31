#include "header.h"

void createListAtlet(listAtlet &LA) {
    LA.firstAtlet = NULL;
}

adrAtlet createElementAtlet(infotypeAtlet X) {
    adrAtlet PA = new elmAtlet;
    PA->infoAtlet = X;
    PA->nextAtlet = NULL;
    PA->nextRelasiAtlet = NULL;
    return PA;
}

void insertLastAtlet(listAtlet &LA, adrAtlet PA) {
    if (LA.firstAtlet == NULL) {
        LA.firstAtlet = PA;
    } else {
        adrAtlet last = LA.firstAtlet;
        while (last->nextAtlet != NULL) {
            last = last->nextAtlet;
        }
        last->nextAtlet = PA;
    }
}

void deleteLastAtlet(listAtlet &LA, adrAtlet &PA) {
    if (LA.firstAtlet == NULL) {
        cout << "Daftar Atlet kosong" << endl;
        PA = NULL;
    } else if (LA.firstAtlet->nextAtlet == NULL) {
        PA = LA.firstAtlet;
        LA.firstAtlet = NULL;
    } else {
        adrAtlet last = LA.firstAtlet;
        while (last->nextAtlet->nextAtlet != NULL) {
            last = last->nextAtlet;
        }
        PA = last->nextAtlet;
        last->nextAtlet = NULL;
    }
    delete PA;
}

void showAllAtlet(listAtlet LA) {
    cout << "Daftar Atlet:" << endl;
    adrAtlet P = LA.firstAtlet;
    while (P != NULL) {
        cout << "Nama: " << P->infoAtlet.nama << ", Usia: " << P->infoAtlet.umur
             << ", Asal: " << P->infoAtlet.asalDaerah << ", Jenis Kelamin: " << P->infoAtlet.jenisKelamin << endl;
        P = P->nextAtlet;
    }
}

adrAtlet findAtlet(listAtlet LA, string namaAtlet) {
    adrAtlet P = LA.firstAtlet;
    while (P != NULL) {
        if (P->infoAtlet.nama == namaAtlet) {
            return P;
        }
        P = P->nextAtlet;
    }
    return NULL;
}

void createElementRelasi(adrAtlet PA, adrPerlombaan PP) {
    adrRelasi PR = new elmRelasi;
    PR->nextRelasi = PA->nextRelasiAtlet;
    PR->nextRelasiPerlombaan = PP;
    PA->nextRelasiAtlet = PR;
}

void connectAtletToPerlombaan(adrAtlet P, adrPerlombaan Q, int juara) {
    createElementRelasi(P, Q);
    P->nextRelasiAtlet->juara = juara;
}

void createListPerlombaan(listPerlombaan &LP) {
    LP.firstPerlombaan = NULL;
}

adrPerlombaan createElementPerlombaan(infotypePerlombaan Y) {
    adrPerlombaan PP = new elmPerlombaan;
    PP->infoPerlombaan = Y;
    PP->nextPerlombaan = NULL;
    return PP;
}

void insertLastPerlombaan(listPerlombaan &LP, adrPerlombaan PP) {
    if (LP.firstPerlombaan == NULL) {
        LP.firstPerlombaan = PP;
    } else {
        adrPerlombaan last = LP.firstPerlombaan;
        while (last->nextPerlombaan != NULL) {
            last = last->nextPerlombaan;
        }
        last->nextPerlombaan = PP;
    }
}

void deleteLastPerlombaan(listPerlombaan &LP, adrPerlombaan &PP) {
    if (LP.firstPerlombaan == NULL) {
        cout << "Daftar Perlombaan kosong" << endl;
        PP = NULL;
    } else if (LP.firstPerlombaan->nextPerlombaan == NULL) {
        PP = LP.firstPerlombaan;
        LP.firstPerlombaan = NULL;
        delete PP;
        cout << "Perlombaan terakhir berhasil dihapus." << endl;
    } else {
        adrPerlombaan prev = NULL;
        adrPerlombaan temp = LP.firstPerlombaan;

        while (temp->nextPerlombaan != NULL) {
            prev = temp;
            temp = temp->nextPerlombaan;
        }

        PP = temp;
        prev->nextPerlombaan = NULL;
        delete PP;

        cout << "Perlombaan terakhir berhasil dihapus." << endl;
    }
}


void showAllPerlombaan(listPerlombaan LP) {
    cout << "Daftar Perlombaan:" << endl;
    adrPerlombaan P = LP.firstPerlombaan;
    while (P != NULL) {
        cout << "Perlombaan: " << P->infoPerlombaan.namaPerlombaan
             << ", Jenis: " << P->infoPerlombaan.jenisPerlombaan
             << ", Tingkatan: " << P->infoPerlombaan.tingkatan << endl;
        P = P->nextPerlombaan;
    }
}

adrPerlombaan findPerlombaan(listPerlombaan LP, string namaPerlombaan) {
    adrPerlombaan P = LP.firstPerlombaan;
    while (P != NULL) {
        if (P->infoPerlombaan.namaPerlombaan == namaPerlombaan) {
            return P;
        }
        P = P->nextPerlombaan;
    }
    return NULL;
}

void showAllPerlombaanByAtlet(adrAtlet P, listPerlombaan LP) {
    cout << "Perlombaan yang diikuti oleh " << P->infoAtlet.nama << ":" << endl;
    adrRelasi PR = P->nextRelasiAtlet;
    while (PR != NULL) {
        cout << "Perlombaan: " << PR->nextRelasiPerlombaan->infoPerlombaan.namaPerlombaan
             << ", Jenis: " << PR->nextRelasiPerlombaan->infoPerlombaan.jenisPerlombaan
             << ", Tingkatan: " << PR->nextRelasiPerlombaan->infoPerlombaan.tingkatan
             << ", Juara: " << PR->juara << endl;
        PR = PR->nextRelasi;
    }
}

void findPerlombaanByAtlet(adrAtlet P, listPerlombaan LP, string namaAtlet) {
    cout << "Perlombaan yang diikuti oleh " << P->infoAtlet.nama << ":" << endl;
    adrRelasi PR = P->nextRelasiAtlet;
    bool found = false;

    while (PR != NULL) {
        if (PR->nextRelasiPerlombaan != NULL && PR->nextRelasiPerlombaan->infoPerlombaan.namaPerlombaan == namaAtlet) {
            found = true;
            cout << "Perlombaan: " << PR->nextRelasiPerlombaan->infoPerlombaan.namaPerlombaan
                 << ", Jenis: " << PR->nextRelasiPerlombaan->infoPerlombaan.jenisPerlombaan
                 << ", Tingkatan: " << PR->nextRelasiPerlombaan->infoPerlombaan.tingkatan
                 << ", Juara: " << PR->juara << endl;
        }
        PR = PR->nextRelasi;
    }

    if (!found) {
        cout << "Tidak ada perlombaan ditemukan untuk " << P->infoAtlet.nama << endl;
    }
}

void deletePerlombaanByAtlet(listAtlet &LA, string namaAtlet) {
    adrAtlet P = LA.firstAtlet;
    bool found = false;

    while (P != NULL) {
        if (P->infoAtlet.nama == namaAtlet) {
            adrRelasi PR = P->nextRelasiAtlet;
            while (PR != NULL) {
                adrRelasi temp = PR;
                PR = PR->nextRelasi;
                delete temp;
            }
            P->nextRelasiAtlet = NULL;
            found = true;
        }
        P = P->nextAtlet;
    }

    if (!found) {
        cout << "Atlet tidak ditemukan." << endl;
    } else {
        cout << "Perlombaan untuk " << namaAtlet << " berhasil dihapus." << endl;
    }
}

void countPerlombaanByAtlet(listAtlet LA, string namaAtlet) {
    adrAtlet P = LA.firstAtlet;
    int count = 0;

    while (P != NULL) {
        if (P->infoAtlet.nama == namaAtlet) {
            adrRelasi PR = P->nextRelasiAtlet;
            while (PR != NULL) {
                count++;
                PR = PR->nextRelasi;
            }
        }
        P = P->nextAtlet;
    }

    cout << "Jumlah perlombaan untuk " << namaAtlet << ": " << count << endl;
}

void showAtletInfo(adrAtlet P) {
    cout << "Atlet found:" << endl;
    cout << "Nama: " << P->infoAtlet.nama << ", Usia: " << P->infoAtlet.umur
         << ", Asal: " << P->infoAtlet.asalDaerah << ", Jenis Kelamin: " << P->infoAtlet.jenisKelamin << endl;
}

void showPerlombaanInfo(adrPerlombaan Q) {
    cout << "Perlombaan found:" << endl;
    cout << "Perlombaan: " << Q->infoPerlombaan.namaPerlombaan
         << ", Jenis: " << Q->infoPerlombaan.jenisPerlombaan
         << ", Tingkatan: " << Q->infoPerlombaan.tingkatan << endl;
}