#include <iostream>
#include <cmath>
using namespace std;
int numberofattacks(int H, int A) {
    return ceil((double)H / A);
}
int main() {
    int H, A;
    cin >> H >> A;
    cout << numberofattacks(H, A);
    return 0;
}