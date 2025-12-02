#include <iostream>
using namespace std;

int main() {

    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;

        for (int j = 2; j < n; j++) {
            if (n % j == 0) {
                cout << "NO" << endl;
                break;
            }
            if (j == n - 1) {
                cout << "YES" << endl;
            }
        }
    }


    // 11
    // 2 3 4 5 6 7 8 9 10
    return 0;
}