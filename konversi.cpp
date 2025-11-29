#include <iostream>
//iostream berguna untuk mengatur seluruh input dan output
#include <string>
//untuk mengubah jadi string
using namespace std;
//convert menyimpan nilai & tidak simpan nilai
int main() 
{
    double angkaDesimal = 3.14;
    int angka = (int) angkaDesimal;
    //secara tidak langsung coding diatas sudah terjadi convert ke integer

//tidak menyimpan nilai (pembulatannya selalu kebawah)
    cout << "Angka : " << (int) angkaDesimal << endl;
    //(int) untuk konversi
    //endl bertujuan untuk membuat baris baru
    cout << "Angka : " << angkaDesimal << endl;
    cout << "Angka : " << (int) angka << endl;
    //(int) untuk konversi
    //endl bertujuan untuk membuat baris baru
    cout << "Angka : " << angka << endl;
    cout << "Angka : " << (double) angkaDesimal << endl;
    //(int) untuk konversi
    //endl bertujuan untuk membuat baris baru
    cout << "Angka : " << angkaDesimal;
    return 0;
}