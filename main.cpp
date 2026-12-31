#include "header.h"

int main() {
    listAtlet LA;
    listPerlombaan LP;

    createListAtlet(LA);
    createListPerlombaan(LP);

    int opsi;

    do {
        // Menampilkan menu
        cout << "Menu:" << endl;
        cout << "1. Tambah Atlet" << endl;
        cout << "2. Tampilkan Semua Atlet" << endl;
        cout << "3. Tambah Perlombaan" << endl;
        cout << "4. Tampilkan Semua Perlombaan" << endl;
        cout << "5. Hubungkan Atlet ke Perlombaan" << endl;
        cout << "6. Tampilkan Perlombaan oleh Atlet" << endl;
        cout << "7. Hapus Atlet Terakhir" << endl;
        cout << "8. Hapus Perlombaan Terakhir" << endl;
        cout << "9. Hapus Perlombaan oleh Atlet" << endl;
        cout << "10. Hitung Perlombaan oleh Atlet" << endl;
        cout << "11. Temukan Atlet" << endl;
        cout << "12. Temukan Perlombaan" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih opsi: ";
        cin >> opsi;

        if (opsi == 1) {
            // Tambah Atlet
            infotypeAtlet dataAtlet;
            cout << "Masukkan Nama Atlet: ";
            cin >> dataAtlet.nama;
            cout << "Masukkan Usia Atlet: ";
            cin >> dataAtlet.umur;
            cout << "Masukkan Asal Kota Atlet: ";
            cin >> dataAtlet.asalDaerah;
            cout << "Masukkan Jenis Kelamin Atlet: ";
            cin >> dataAtlet.jenisKelamin;

            adrAtlet PA = createElementAtlet(dataAtlet);
            insertLastAtlet(LA, PA);
        } else if (opsi == 2) {
            // Tampilkan Semua Atlet
            showAllAtlet(LA);
        } else if (opsi == 3) {
            // Tambah Perlombaan
            infotypePerlombaan dataPerlombaan;
            cout << "Masukkan Nama Perlombaan: ";
            cin >> dataPerlombaan.namaPerlombaan;
            cout << "Masukkan Jenis Perlombaan: ";
            cin >> dataPerlombaan.jenisPerlombaan;
            cout << "Masukkan Tingkatan Perlombaan: ";
            cin >> dataPerlombaan.tingkatan;

            adrPerlombaan PP = createElementPerlombaan(dataPerlombaan);
            insertLastPerlombaan(LP, PP);
        } else if (opsi == 4) {
            // Tampilkan Semua Perlombaan
            showAllPerlombaan(LP);
        } else if (opsi == 5) {
            // Hubungkan Atlet ke Perlombaan
            string namaAtlet, namaPerlombaan;
            int juara;

            cout << "Masukkan Nama Atlet: ";
            cin >> namaAtlet;
            cout << "Masukkan Nama Perlombaan: ";
            cin >> namaPerlombaan;
            cout << "Masukkan Juara: ";
            cin >> juara;

            adrAtlet P = findAtlet(LA, namaAtlet);
            adrPerlombaan Q = findPerlombaan(LP, namaPerlombaan);

            if (P != NULL && Q != NULL) {
                connectAtletToPerlombaan(P, Q, juara);
            } else {
                cout << "Atlet atau Perlombaan tidak ditemukan." << endl;
            }
        } else if (opsi == 6) {
            // Tampilkan Perlombaan oleh Atlet
            string namaAtlet;
            cout << "Masukkan Nama Atlet: ";
            cin >> namaAtlet;

            adrAtlet P = findAtlet(LA, namaAtlet);

            if (P != NULL) {
                showAllPerlombaanByAtlet(P, LP);
            } else {
                cout << "Atlet tidak ditemukan." << endl;
            }
        } else if (opsi == 7) {
            // Hapus Atlet Terakhir
            adrAtlet PA;
            deleteLastAtlet(LA, PA);
        } else if (opsi == 8) {
            // Hapus Perlombaan Terakhir
            adrPerlombaan PP;
            deleteLastPerlombaan(LP, PP);
        } else if (opsi == 9) {
            // Hapus Perlombaan oleh Atlet
            string namaAtlet;
            cout << "Masukkan Nama Atlet: ";
            cin >> namaAtlet;

            deletePerlombaanByAtlet(LA, namaAtlet);
        } else if (opsi == 10) {
            // Hitung Perlombaan oleh Atlet
            string namaAtlet;
            cout << "Masukkan Nama Atlet: ";
            cin >> namaAtlet;

            countPerlombaanByAtlet(LA, namaAtlet);
        } else if (opsi == 11) {
            // Temukan Atlet
            string namaAtlet;
            cout << "Masukkan Nama Atlet: ";
            cin >> namaAtlet;

            adrAtlet P = findAtlet(LA, namaAtlet);

            if (P != NULL) {
                showAtletInfo(P);
            } else {
                cout << "Atlet tidak ditemukan." << endl;
            }
        } else if (opsi == 12) {
            // Temukan Perlombaan
            string namaPerlombaan;
            cout << "Masukkan Nama Perlombaan: ";
            cin >> namaPerlombaan;

            adrPerlombaan Q = findPerlombaan(LP, namaPerlombaan);

            if (Q != NULL) {
                showPerlombaanInfo(Q);
            } else {
                cout << "Perlombaan tidak ditemukan." << endl;
            }
        } else if (opsi == 0) {
            cout << "Keluar dari program." << endl;
        } else {
            cout << "Opsi tidak valid. Silakan coba lagi." << endl;
        }

    } while (opsi != 0);

    return 0;
}
