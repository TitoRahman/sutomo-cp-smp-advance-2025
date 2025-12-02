#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int a,b,c;

    cin >> a >> b >> c;

    if (a == b && a == c && b == c) {
        cout << "Equilateral" << endl;
    } else if (a == b || a == c || b == c) {
        cout << "Isosceles" << endl;
    } else if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Invalid" << endl;
    } else {
        cout << "Scalene" << endl;
    }
    return 0;
}