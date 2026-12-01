#include <iostream>
using namespace std;
int main() {
    int h[3], w[3];
    for (int i =0; i < 3; i++) {
        cin >> h[i];
    }
    for (int i =0; i < 3; i++) {
        cin >> w[i];
    }
    int a[3][3];
    int ans = 0;
    for (int i = 1; i <= 30; i++) {
        for (int j = 1; j <= 30; j++) {
            for (int k = 1; k <= 30; k++) {
                for (int l = 1; l <= 30; l++) {
                    a[0][0] = i;
                    a[0][1] = j;
                    a[1][0] = k;
                    a[1][1] = l;
                    a[0][2] = h[0] - i - j;
                    a[1][2] = h[1] - k - l;
                    a[2][0] = w[0] - i - k;
                    a[2][1] = w[1] - j - l;
                    a[2][2] = h[2] - a[2][0] - a[2][1];
                    if (a[0][2] > 0 && a[1][2] > 0 && a[2][0] > 0 && a[2][1] > 0 && a[2][2] > 0 && a[0][2] + a[1][2] + a[2][2] == w[2]) {
                        ans++;
                    }    
                }    
            }    
        }    
    }        
    cout << ans << endl;
    return 0;
}        
