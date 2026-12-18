#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (auto &it : arr) {
            cin >> it;
        }
 
        sort(arr.begin(), arr.end());
 
        int num = 0;
        int cnt1 = arr[0];
        int cnt2 = -1;
        int a = 0;
        int b = 0;
 
        for (int i = 0; i < n; i++) {
            if (i < n - 1 && arr[i] != arr[i + 1]) {
                num++;
                if (cnt2 == -1) {
                    cnt2 = arr[i + 1];
                }
            }
            if (arr[i] == cnt1) {
                a++;
            } else if (arr[i] == cnt2) {
                b++;
            }
        }
 
        if (num <= 1 && (cnt2 == -1 || abs(a - b) <= 1)) {
            cout << "Yes
";
        } else {
            cout << "No
";
        }
    }
    return 0;
}