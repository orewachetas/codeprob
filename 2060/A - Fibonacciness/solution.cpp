#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int a, b, d, e;
        cin >> a >> b >> d >> e;
 
        int x1 = a + b;
        int x2 = d - b;
        int x3 = e - d;
 
        int ans = 0;
 
        vector<int> candidates = {x1, x2, x3};
 
        for (int x : candidates) {
            int cnt = 0;
 
            if (x == a + b) cnt++;
            if (d == b + x) cnt++;
            if (e == x + d) cnt++;
 
            ans = max(ans, cnt);
        }
 
        cout << ans << "
";
    }
}