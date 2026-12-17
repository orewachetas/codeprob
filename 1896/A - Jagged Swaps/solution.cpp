#include <iostream>
#include <vector>
 
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> nums(n);
        for(auto &it: nums){
            cin >> it;
        }
        if (nums[0] == 1){
            cout << "YES" << "
";
        } else {
            cout << "NO" << "
";
        }
    }
}