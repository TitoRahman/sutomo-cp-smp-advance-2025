#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    
    int total_qty = 0;
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;

        int a;
        double b;

        cin >> a >> b;

        if (b < 50.0) {
            total_qty += a;
        }
    }

    cout << total_qty << endl;
    return 0;
}


