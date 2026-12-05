#include <iostream>
#include <string>
using namespace std;
string findsmaller(int a, int b){
    if (a <= b) {
        return string(b, char('0' + a));
    }
    else {
        return string(a, char('0' + b));
    }
}
int main() {
    int a, b; 
    cin >> a >> b;
    cout << findsmaller(a, b);
    return 0;
}