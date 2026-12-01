#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int>nums(n);
        for (auto &it: nums) cin >> it;
 
        long long int sum = 0;
        int maxi = INT_MIN;
        int cnt = 0;
 
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            maxi = max(nums[i], maxi);
            
            if (sum - maxi == maxi) {
                cnt++;
            }
            
        }
 
        cout << cnt << endl;
 
    }
}