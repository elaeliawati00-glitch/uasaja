#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct siswa{
    string nim,nama,jurusan,matakuliah;
    int tugas,uts,uas;
    float nilaiakhir;
    char grade;

};

vector<siswa> data;
siswa stm[100];
int total = 0;

float hitungnilaiakhir(int tugas, int uts, int uas){
    return tugas*0,3 + uas*0,4 + uts*0,4;
}

char grade(float nilai) {