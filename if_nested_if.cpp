#include <iostream>
using namespace std;

int main () {
    //int nilai = 80;
    
    //if (nilai >= 70){
        //cout << "Anda lulus" << endl;
    //}else {
        //cout << "Anda gagal" << endl;
    //}
    //cout << "bagian ini akan selalu di eksekusi karena di luar if"
    
    //return 0;

    //int bilangan;

    //bilangan = 9;

    //if (bilangan > 0) {
        //cout << bilangan << "adalah bilangan positif";
    //}
    //else if (bilangan < 0) {
        //cout << bilangan << "bilangan negatif";
    //}

    //return 0;

    //int bilangan;

    //bilangan = -7; //inisialisasi

    //if (bilangan > 0) {
        //cout << "adalah bilangan positif";
    //}
    //else if (bilangan < 0) {
        //cout << "adalah bilangan negatif";
    //}
    //else {
        //cout << bilangan << "adalah bilangan nol";
    //}

    //int angka = 0;
//cara  cepat copas, shif+alt+panah bawah!!!

    //string result = (angka > 0) ? "bilangan positif" : "bilangan negatif";
    //string result = (angka > 0) ? "bilangan positif" : (angka < 0) ? "bilangan negatif" : "bilangan nol";
    //cout << angka << " " << result;

int bilangan; //deklarasi
bilangan = 8; //inisialisasi

if (bilangan > 0) {
    if (bilangan % 2 == 0){
        cout << "adalah bilangan genap positif";
    }
    else {
        cout << "adalah bilangan genap negatif";
    }
    }
else if (bilangan < 0) {
    if (bilangan % 2 == 0){
        cout << bilangan << "adalah bilangan ganjil positif";
    }
    else {
        cout << bilangan << "adalah bilangan ganjil negatif";
    }
    }
    
    return 0;
}