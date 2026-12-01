#include <iostream>
#include <string>
using namespace std;
int main (){
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        int arr[26] = {0};
        int sum = 0;
        for (int i = 0 ; i < n ; i++){
            int x = s[i] - 'A';
            if (arr[x] == 0){
                sum += 2;
            }
            else {
                sum ++; 
            }
            arr[x]++;
        }
        cout << sum << endl;
    }
 return 0;  
}