#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void solve(int n, int k, vector<int>&r) {
    int count = 0;
    for (int i = 1; i < 2 * n; i += 2) {
        if (count < k && r[i] > max(r[i - 1], r[i + 1]) + 1) {
            r[i]--;
            count++;
        }
    }
    for (int i = 0; i <= 2 * n; i++) {
        cout << r[i] << " ";
    }
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> r(2 * n + 1);
    for (int i = 0; i <= 2 * n; i++) {
        cin >> r[i];
    }
    solve(n, k, r);
    return 0;
}