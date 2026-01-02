#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct siswa{
    string nim,nama,matakuliah,jurusan;
    int tugas,uts,uas;
    float nilaiakhir;
    char grade;
};
 vector<siswa> data;
 siswa stm[100];
 int total = 0;

 float hitungnilaiakhir(int tugas ,int uts,int uas){
    return tugas*0.3 + uts*0.4 + uas*0.4;
 }

 char grade (float nilai){
    if(nilai >= 80) return 'A';
    else if (nilai >= 70) return 'B';
    else if (nilai >= 50 ) return 'C';
    else if (nilai >= 30) return 'D';
    else return 'E';
 }

 void tambahkandata(){
    int n;
    cout << "jumlah siswa :";
    cin >> n;

    for (int i = 0;i < n;i++){
        cout << "siswa ke-" << total + 1 << endl;

        cout << "masukkan nim :";
        cin >> stm[i].nim;
        cout << "masukkan nama :";
        cin >> stm[i].nama;
        cout << "masukakn jurusan :";
        cin >> stm[i].jurusan;
        cout << "masukkan matakuliah :";
        cin >> stm[i].matakuliah;
        cout << "masukkan nilai tugas :";
        cin >> stm[i].tugas;
        cout << "masukkan nilai uts :";
        cin >> stm[i].uts;
        cout << "masukkan nilai uas :";
        cin >> stm[i].uas;

        stm[i].nilaiakhir = hitungnilaiakhir(
            stm[i].tugas,
            stm[i].uts,
            stm[i].uas
        );

        stm[i].grade = grade(stm[i].nilaiakhir);
        total++;
    }
 }

 void tampilkandata(){
    string cari;
    cout << "tampilkan nim yang di cari :";
    cin >> cari;
for (int i = 0;i < total;i++){
    if (stm[i].nim == cari) {
    cout << "\n===DATA SISWA===\n";
    cout << "NIM :" << stm[i].nim << endl;
    cout << "NAMA :" << stm[i].nama << endl;
    cout << "JURUSAN :" << stm[i].jurusan << endl;
    cout << "MATAKULIAH :" << stm[i].matakuliah << endl;
    cout << "NILAI TUGAS :" << stm[i].tugas << endl;
    cout << "NILAI UTS :" << stm[i].uts << endl;
    cout << "NILAI UAS :" << stm[i].uas << endl;
    cout << "NILAI AKHIR :" << stm[i].nilaiakhir << endl;
    cout << "GRADE :" << stm[i].grade << endl;
    return;
    }
}cout << "data tidak valid";

}

void ubahdata(){
    string cari;
    cout << "masukkan nim yang ingin di cari :";
    cin >> cari;

    for(int i = 0;i < total;i++){
        if(stm[i].nim == cari){
            cout << "nama yang di ubah :";
            cin.ignore();
            getline(cin,stm[i].nama);
            cout << "jurusan yang di ubah :";
            getline(cin,stm[i].jurusan);
            cout << "matakuliah yang di ubah :";
            getline(cin,stm[i].matakuliah);

            cout << "nilai tugas yang di ubah :";
            cin >> stm[i].tugas;
            cout << "nilai uts yang di ubah :";
            cin >> stm[i].uts;
            cout << "nilai uas yang di ubah :";
            cin >> stm[i].uas;
            cout << "data berhasil di ubah";
            return;
        }
    }cout << "data todak valid";
}

void menghapusdata(){
    string cari;
    cout << "masukkan nim yang di cari :";
    cin >> cari;

    for (int i = 0;i < total;i++){
        if(stm[i].nim == cari){
            for(int j = i; j < total;j++){
                stm[j] = stm[j + 1];
            }total--;
            cout << "data berhasil di hapus";
            return;
        }
    }cout << "data tidak falid";
}

int main(){
    int pilihan;
    do {
        cout << "\n===DATA SISWA===\n";
        cout << "1.mauskkan data :\n";
        cout << "2.tampilkan data :\n";
        cout << "3.ubah data :\n";
        cout << "4.hapus data :\n";
        cout << "pilihan \n";
        cin >> pilihan;

        switch(pilihan) {
            case 1:
            tambahkandata();
            break;
            case 2:
            tampilkandata();
            break;
            case 3:
            ubahdata();
            break;
            case 4:
            menghapusdata();
            break;
        }
    }while (pilihan !=4);
    return 0;
}