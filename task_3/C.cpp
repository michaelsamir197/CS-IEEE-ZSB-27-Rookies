#include <iostream>
#include <iomanip>
using namespace std;
double calculatebalance(int X, double Y) {
    if (X % 5 == 0 && Y >= X + 0.50) {
        Y = Y - X - 0.50;
    }
    return Y;
}
int main() {
    int X;
    double Y;
    cin >> X >> Y;
    cout << fixed << setprecision(2);
    cout << calculatebalance(X, Y);
    return 0;
}