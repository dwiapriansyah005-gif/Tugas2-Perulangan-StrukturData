#include <iostream>
using namespace std;

int main(){
    int TotalKeseluruhan = 0;

    for (int a = 5; a >= 1; a--){
        int jumlah= 0;

        for (int b = 5; b >= 6 - a; b--){
            int bil = 2 * b;
            jumlah += bil;

            cout<<bil;
            if (b > 6 - a ) cout << " + ";
        }
      
        cout << " = " << jumlah <<endl;
        TotalKeseluruhan += jumlah;
    }

    cout << " -------- + " << endl;
    cout << TotalKeseluruhan << endl;

    return 0;
}