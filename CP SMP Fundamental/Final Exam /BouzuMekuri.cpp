#include <iostream>

using namespace std;

int main() {

    int n;
    cin >> n;
    string s;
    cin >> s;
    int t = 0;
    int a = 0;

    for (size_t i = 0; i < n; i++)
    {
        if (i%2 == 0) {
            t += (s[i] - '0');
        } else {
            a += (s[i] - '0');
        }
    }

    if (a > t) {
        cout << "Aoki" << endl;
    } else {
        cout << "Takahashi" << endl;
    }
    
    return 0;
}


