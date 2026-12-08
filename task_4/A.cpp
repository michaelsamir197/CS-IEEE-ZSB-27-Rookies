#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        int cnt = 0;
        for (int j = 1; j * j <=x; j++) {
            if (x % j == 0) {
                if (j * j == x) {
                    cnt++;
                }
                else {
                    cnt += 2;
                }
            }
        }
        cout << cnt << endl;
    }
    return 0;
}