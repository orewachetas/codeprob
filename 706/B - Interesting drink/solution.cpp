#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> x(n);
    for(auto &it: x){
        cin >> it;
    }
    sort(x.begin(), x.end());
    int q;
    cin >> q;
    while(q--){
        int money ;
        cin >> money;
 
        int low = 0;
        int high = x.size() - 1;
 
        while(low <= high){
            int mid = (low+high)/2;
            if (x[mid] <= money){
                low = mid + 1;
            } else{
                high = mid - 1;
            }
        }
        cout << low << "
";
    }
}