#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int n,m;

    cin >> n >> m;
    int area = (n/2) * (m/2);

    cout << (int) ceil(area);
    return 0;
}