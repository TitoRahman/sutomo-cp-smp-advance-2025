#include <iostream>

using namespace std;

int main() {
    int a,b,c,d;

    int n_test_case;
    cin >> n_test_case;

    for (size_t i = 0; i < n_test_case; i++)
    {
        cin >> a >> b >> c >> d;
        
        if (a > b && a > c && a > d){
            if (a > b + c + d ) {
                cout << "YES";
            } else {
                cout << "NO";
            }
        } else if (b > a && b > c && b > d){
            if (b > a + c + d ) {
                cout << "YES";
            } else {
                cout << "NO";
            }
        } else if (c > b && c > a && c > d){
            if (c > b + a + d ) {
                cout << "YES";
            } else {
                cout << "NO";
            }
        } else if (d > b && d > c && d > a){
            if (d > b + c + a ) {
                cout << "YES";
            } else {
                cout << "NO";
            }
        }
    }
    
    return 0;
}


