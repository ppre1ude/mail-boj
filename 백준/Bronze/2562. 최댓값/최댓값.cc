#include <iostream>
using namespace std;

int main() {
    int mx = 0, pos = 0;
    
    for (int i = 1; i <= 9; i++) {
        int x;
        cin >> x;
        
        if (x > mx) {
            mx = x;
            pos = i;
        }
    }
    
    cout << mx << "\n" << pos;
    return 0;
}