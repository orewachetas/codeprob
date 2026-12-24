#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<string> arr(n);
        for(auto &it: arr){
            cin >> it;
        }
 
        sort(arr.begin(), arr.end(), greater<string>());
 
        bool ans = true;
        for(int i = 0; i + 1 < n; i++){
            for(int j = 0; j < m; j++){
                if(arr[i][j] == '#' && arr[i + 1][j] == '.'){
                    ans = false;
                }
            }
        }
        if(ans){
            cout << "YES
";
        } else{
            cout << "NO
";
        }
    }
}