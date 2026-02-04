#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        int t;
        cin >> t;
        char flowers[] = {'G', 'C', 'V'};
        
        for (size_t i = 0; i < t; i++)
        {
            char temp_pot;
            temp_pot = flowers[1];
            flowers[1] = flowers[2];
            flowers[2] = temp_pot;
    
            temp_pot = flowers[1];
            flowers[1] = flowers[0];
            flowers[0] = temp_pot;
        }
        

        for (size_t i = 0; i < 3; i++)
        {
            cout << flowers[i];
        }
        cout << endl;
    }
    

    return 0;
}


