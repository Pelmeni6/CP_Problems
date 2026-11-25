#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const double x0 = 0.0, v0 = 10.0, a = -9.8;

double solve(double t) {
    return x0 + v0 * t + (a * t * t) / 2.0;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    double t;
    cin >> t;
    for (double i = 0; i <= t; i += 0.01) {
        cout << "t = " << i << "X = " << solve(i) << "м\n";
    }
    return 0;
}