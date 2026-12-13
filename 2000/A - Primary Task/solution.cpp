#include <iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        string nums;
        cin >> nums;
        if (nums.length() < 3) {
            cout << "NO
";
            continue;
        }
        int n = stoi(nums.substr(2));
        string first2 = nums.substr(0, 2);
 
        if (first2 == "10"){
            if ((nums.substr(2).length()) == 2 && n >= 10){
                cout << "YES" << "
";
            }
            else if ((nums.substr(2).length()) == 1 && n >= 2){
                cout << "YES" << "
";
            }
            else{
                cout << "NO" << "
";
            }
        }   
        else{
            cout << "NO" << "
";
        }
    }
}