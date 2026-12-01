#include <iostream>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a0 = 0, a1 = 0, a2 = 0, a3 = 0, a5 = 0;
        int ans = 0;
        for(int i = 1; i <= n; i++){
            int num;
            cin >> num;
 
            if (num == 0) ++a0;
            else if (num == 1) ++a1;
            else if (num == 2) ++a2;
            else if (num == 3) ++a3;
            else if (num == 5) ++a5;
 
            if (ans == 0 && a0 >= 3 && a1 >= 1 && a2 >= 2 && a3 >= 1 && a5 >= 1){
                ans = i;
            }
        }
        cout << ans << "
";
    }
}