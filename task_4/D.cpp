#include <iostream>
using namespace std;
int main() {
    long long x;
    cin >> x;
    long long a = 1, b = x;
    for (long long i = 1; i * i <= x; i++) {
        if (x % i == 0) {
            long long j = x / i;
            long long p = i;
            long long q = j;
            while (q != 0) {
                long long r = p % q;
                p = q;
                q = r;
            }
            if (p == 1) {
                a = i;
                b = j;
            }
        }
    }
    cout << a << " " << b << endl;
    return 0;
}