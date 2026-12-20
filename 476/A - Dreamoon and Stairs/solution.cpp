#include <iostream>
using namespace std;
 
int main() {
 
    int n, m;
    cin >> n >> m;
 
    for (int y = n / 2; y >= 0; --y) {
        int moves = n - y;
        if (moves % m == 0) {
            cout << moves << '
';
            return 0;
        }
    }
    cout << -1 << '
';
    return 0;
}