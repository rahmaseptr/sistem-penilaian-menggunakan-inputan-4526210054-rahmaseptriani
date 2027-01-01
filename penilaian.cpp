// SI PENILAIAN ( DENGAN INPUTAN)
// Rahma Septriani Purnomo
// 4526210029
// Materi Selection, Repetation, Array, Function, String/ File, Selection sort (Descending)

#include <iostream>
#include <string.h>
#include <fstream>
using namespace std;

// Deklarasi Variabel
// MATERI ARRAY : menyimpan banyak data dalam satu nama variabel
char rh_nama[20][30], rh_tempnama[30], rh_cari[30];
int  rh_tugas[20], rh_uts[20], rh_uas[20];
int  rh_nilai[20];
char rh_grade[20];
int  rh_n, rh_i, rh_j, rh_k, rh_X;
char rh_Y;

// MATERI FUNCTION : program dibagi menjadi beberapa fungsi,
// lalu dipanggil di main()
void rh_Input()
{
    // MATERI REPETITION (do while) 
    do
    {
        cout << "Jumlah Mahasiswa (1-15) = ";
        cin >> rh_n;
        cin.ignore();
    }
    while (rh_n < 1 || rh_n > 20);

    // MATERI REPETITION (for) 
    for (rh_i=0; rh_i<=rh_n-1; rh_i++)
    {
        cout << endl;
        cout << "Mahasiswa Ke-" << rh_i+1 << endl;
		cout << "------------------------------------------------" << endl;
        cout << "Nama mahasiswa      = ";
        cin.getline(rh_nama[rh_i], 30);
        cout << "Nilai Tugas = ";
        cin >> rh_tugas[rh_i];
        cout << "Nilai UTS   = ";
        cin >> rh_uts[rh_i];
        cout << "Nilai UAS   = ";
        cin >> rh_uas[rh_i];
        cin.ignore();

        rh_nilai[rh_i] = (rh_tugas[rh_i]*30 + rh_uts[rh_i]*30 + rh_uas[rh_i]*40) / 100;

        // MATERI SELECTION (if else) : menentukan grade
        if (rh_nilai[rh_i] >= 80)
            rh_grade[rh_i] = 'A';
        else if (rh_nilai[rh_i] >= 70)
            rh_grade[rh_i] = 'B';
        else if (rh_nilai[rh_i] >= 60)
            rh_grade[rh_i] = 'C';
        else if (rh_nilai[rh_i] >= 50)
            rh_grade[rh_i] = 'D';
        else
            rh_grade[rh_i] = 'E';
    }
}

void rh_Tampil()
{
    for (rh_i=0; rh_i<=rh_n-1; rh_i++)
    {
        cout << rh_i+1 << ". " << rh_nama[rh_i];
        cout << "   Nilai = " << rh_nilai[rh_i];
        cout << "   Grade = " << rh_grade[rh_i] << endl;
    }
}

// MATERI SELECTION SORT DESCENDING : mencari nilai terbesar,
void rh_Urut()
{
    for (rh_k=0; rh_k<=rh_n-2; rh_k++)
    {
        rh_j = rh_k;
        for (rh_i=rh_k+1; rh_i<=rh_n-1; rh_i++)
        {
            if (rh_nilai[rh_i] > rh_nilai[rh_j])
                rh_j = rh_i;
        }

        rh_X = rh_nilai[rh_j];
        rh_nilai[rh_j] = rh_nilai[rh_k];
        rh_nilai[rh_k] = rh_X;

        rh_Y = rh_grade[rh_j];
        rh_grade[rh_j] = rh_grade[rh_k];
        rh_grade[rh_k] = rh_Y;

        strcpy(rh_tempnama, rh_nama[rh_j]);
        strcpy(rh_nama[rh_j], rh_nama[rh_k]);
        strcpy(rh_nama[rh_k], rh_tempnama);
    }
}

// MATERI STRING - strstr() : mencari nama (sebagian atau lengkap)
void rh_Cari()
{
    cout << "Cari Nama = ";
    cin.getline(rh_cari, 30);

    for (rh_i=0; rh_i<=rh_n-1; rh_i++)
    {
        if (strstr(rh_nama[rh_i], rh_cari))
            cout << "mencari nama substring : " << rh_nama[rh_i] << endl;
    }
}

// MATERI STRING - strrev() : membalik nama
void rh_Balik()
{
    for (rh_i=0; rh_i<=rh_n-1; rh_i++)
    {
        strcpy(rh_tempnama, rh_nama[rh_i]);
        cout << strrev(rh_tempnama) << endl;
    }
}
// MATERI FILE TEKS : merekam hasil penilaian ke file
void rh_Simpan()
{
    //Mendefinisikan Objek
    ofstream file_keluaran;

    //Membuka FILE
    file_keluaran.open("DATA NILAI.TXT");
    for (rh_i=0; rh_i<=rh_n-1; rh_i++)
    {
        file_keluaran << rh_i+1 << ". " << rh_nama[rh_i];
        file_keluaran << "   Nilai = " << rh_nilai[rh_i];
        file_keluaran << "   Grade = " << rh_grade[rh_i] << endl;
    }

    //Menutup file
    file_keluaran.close();
}

// MATERI FILE TEKS : menampilkan isi file
void rh_Baca()
{
    const int MAKS=80;
    char penyangga[MAKS+1];

    ifstream file_masukan("DATA NILAI.TXT");

    //Membaca seluruh data
    while (file_masukan)
    {
        file_masukan.getline(penyangga, MAKS);
        cout << penyangga << endl;
    }

    //Menutup file
    file_masukan.close();
}

int main()
{
	cout << "=======================================" << endl;
    cout << "           SI PENILAIAN                " << endl;
    cout << "=======================================" << endl;
    rh_Input();

    cout << endl;
    cout << "Sebelum Dilakukan Pengurutan" << endl;
    cout << "============================" << endl;
    rh_Tampil();

    rh_Urut();
    cout << endl;
    cout << "Sesudah Dilakukan Pengurutan" << endl;
    cout << "============================" << endl;
    rh_Tampil();
	
	rh_Simpan();
    cout << endl;
    cout << "Isi File DATA NILAI.TXT" << endl;
    cout << "-------------------------------" << endl;
    rh_Baca();


    cout << endl;
    cout << "Nama Dibalik" << endl;
    cout << "============================" << endl;
    rh_Balik();
	
    cin.get();
}