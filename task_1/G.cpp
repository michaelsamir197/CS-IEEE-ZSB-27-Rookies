#include <iostream>
#include <cmath>
using namespace std;
int main() {
   int H, W;
   cin >> H >> W;
   int r1 = -1, c1 = -1;
   int r2 = -1, c2 = -1;
   for (int i = 0 ; i < H ; i++) {
    string row;
    cin >> row;
    for (int j = 0 ; j < W ; j++) {
        if (row[j] == 'o') {
            if (r1 == -1) {
                r1 = i;
                c1 = j;
            }
            else {
                r2 = i;
                c2 = j;
            }
        }
    }
}
    int row = r1 - r2;
    int col = c1 - c2;
    if (row < 0) {
        row = row * -1;
    }
    if (col < 0) {
        col = col * -1;
    }
    cout << row + col;
return 0;
}
