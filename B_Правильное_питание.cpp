#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n, a, b;
    cin >> n >> a >> b;
    for (long long x = 0; x * a <= n; ++x) {
        long long remaining = n - (x * a);
        if (remaining % b == 0) {
            long long y = remaining / b;
            cout << "YES" << "\n";
            cout << x << " " << y << endl;
            return 0;
        }
    }

    cout << "NO" << endl;
    return 0;
}