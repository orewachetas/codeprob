#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    vector<long long> arr(t);
    for(auto &it: arr){
        cin >> it;
    }
    int n;
    cin >> n;
    vector<long long> x = arr;
    sort(x.begin(), x.end());
 
    vector<long long> pre1(t + 1, 0);
    vector<long long> pre2(t +1, 0);
    for(int i = 1; i <= t; i++){
        pre1[i] = pre1[i - 1] + arr[i-1];
        pre2[i] = pre2[i - 1] + x[i-1];
    }
    while(n--){
        int q, a, b;
        cin >> q >> a >> b;
        if (q == 1){
            cout << pre1[b] - pre1[a - 1] << "
";
        } else{
            cout << pre2[b] - pre2[a - 1] << "
";
        }
    }
}