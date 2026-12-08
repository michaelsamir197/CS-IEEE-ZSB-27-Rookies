#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a = -1, b = -1, c = -1;
        for (int i = 2; i * i <=n; i++) {
            if (n % i == 0) {
                int rem = n / i;
                for (int j = 2; j * j <= rem; j++) {
                    if (rem % j == 0) {
                        int k = rem / j;
                        if (i != j && i != k && j != k) {
                            a = i;
                            b = j;
                            c = k;
                            break;
                        }
                    }
                }
            }
            if (a != -1) {
                break;
            }
        }
        if (a == -1) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
            cout << a << " " << b << " " << c << endl;
        }
    }
    return 0;
}