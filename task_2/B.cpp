#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cin >> s;
    bool allupper = true;
    bool firstlower = true;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            allupper = false;
        }
    }
    if (s[0] >= 'A' && s[0] <= 'Z') {
        firstlower = false;
    }
    for (int i = 1; i < s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            firstlower = false;
        }
    }
    if (allupper || firstlower) {
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 'a' && s[i] <= 'z') {
                s[i] = s[i] - 32;
            } else {
                s[i] = s[i] + 32;
            }
        }
    }
    cout << s << endl;
    return 0;
}