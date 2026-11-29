#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    string s = "codeforces";
    for (int i = 1 ; i <= t ; i++) {
        char c;
        cin >> c;
        bool found = false;
        for (int j = 0 ; j < 10 ; j++) {
            if ( c == s[j]) {
                found = true;
            }
        }
        if (found == true) {
            cout << "YES" << endl;
        }
        else { 
            cout << "NO" << endl;
        }
    }
    return 0;
}
