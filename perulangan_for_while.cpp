#include <iostream>
using namespace std;

int main() {
    //int i = 0;
    //while (i < 5) {
        //cout << i << "\n";
        //i++;
    //int countdown = 3;

    //while (countdown > 0) {
        //cout << countdown << "\n";
        //countdown--;

        //cout << "Happy New Year" << endl;
    //int i = 2;
    //do{
        //cout << i << "\n";
        //i++;
    //}
    //while (i < 5);

    //outer loop
    for (int i = 1; i <= 2; ++i) {
        cout << "Outer: " << i << "\n"; //execute 2 times

        //inner loop
        for (int j = 1; j <= 3; ++j) {
            cout << " Inner: " << j << "\n";
            //execute 6 times (2*3)
        }
    }
    return 0;
}