#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> mono(n);
        vector<int> streo(n);
        for(auto &it: mono){
            cin >> it;
        }
        for(auto &it: streo){
            cin >> it;
        }
        int cnt = mono[n-1];
        for(int i = 0; i < n-1;i++){
            if((mono[i] > streo[i+1])){
                cnt += mono[i] - streo[i+1];
            }
        }
        cout << cnt << "
";
    }
}