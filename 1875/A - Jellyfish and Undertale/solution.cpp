#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int a, b, x;
        cin >> a >> b >> x;
        vector<int> arr(x);
        for (auto &it: arr){
            cin >> it;
        }
        long long cnt = b;
        for (int i = 0; i < x; i++) {
            cnt += min(arr[i], a - 1);
        }
        cout << cnt << "
";
    }
}