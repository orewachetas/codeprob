#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> place(n + 1);
 
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            place[x] = i;
        }
 
        int now = 1;
        long long dist = 0;
 
        for (int i = n; i >= 1; i--) {
            dist += abs(now - place[i]);
            now = place[i];
        }
 
        cout << dist << '
';
    }
 
    return 0;
}