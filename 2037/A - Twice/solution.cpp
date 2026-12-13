#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> arr(n+1, 0);
        for(int i = 0; i < n ; i++){
            int x;
            cin >> x;
            ++arr[x];
        }
        int ans = 0;
        for(auto &it: arr){
            ans += it/2;
        }
        cout << ans << "
";
    }
}