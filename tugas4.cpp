#include <iostream>
using namespace std;

int main(){
    for (int a=1; a<=5; a++){
        int jumlah= 1;
        for (int b = 1; b<= a; b++){
            int bil = 2 * b - 1;
            jumlah *= bil;

            cout << bil;
            if ( b < a ) cout << " * ";
        }
            cout<< " = " << jumlah << endl;
    }
    cout << endl;
    
    
}
