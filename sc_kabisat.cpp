#include <iostream>
using namespace std;

int main(){
    int tahun;
    cin >> tahun;

    if (tahun % 4 == 0){
        cout << tahun << "bisa dibagi 4, ";
        if (tahun % 100 == 0){
            cout << tahun << "bisa dibagi 100, ";
            if (tahun % 400 == 0){
                cout << tahun << "bisa dibagi 400, ";
            } else {cout << "tidak bisa dibagi 400, bukan kabisat";}
        } else {cout << "tidak bisa dibagi 100, bukan kabisat";}
    } else {cout << "bukan kabisat";}

    return 0;
}