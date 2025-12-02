#include <iostream>
#include <math.h>
using namespace std;

int main() {

    int a,b,c;
    do {
        cin >> a >> b >> c;

        if (
            pow(a, 2) + pow(b, 2) == pow(c, 2) ||
            pow(b, 2) + pow(c, 2) == pow(a, 2) ||
            pow(a, 2) + pow(c, 2) == pow(b, 2) 
        )    {
            cout << "right" << endl;
        } else {
            cout << "wrong" << endl;
        }
    } while(a != 0 && b != 0 && c != 0);
    return 0;
}