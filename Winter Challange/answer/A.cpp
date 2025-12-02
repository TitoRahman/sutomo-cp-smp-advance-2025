#include <iostream>
#include <string.h>
using namespace std;

int main() {
    string s;

    cin >> s;

    cout << 'h';
    for (size_t i = 0; i < s.size() - 2; i++)
    {
        cout << 'e';
    }
    cout << 'y' << endl;
    return 0;
}