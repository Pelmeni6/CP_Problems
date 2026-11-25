#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    long long n, k, a, b;
    cin >> n >> k >> a >> b;
    if (k == 1) {
        cout << (n - 1) * a << endl;
        return 0;
    }
    long long ans = 0;
    long long x = n;
    while (x > 1) {
        if (x < k) {
            ans += (x - 1) * a;
            x = 1;
        } else if (x % k != 0) {
            long long rem = x % k;
            ans += rem * a;
            x -= rem;
        } else {
            long long next_x = x / k;
            ans += min(b, (x - next_x) * a);
            x = next_x;
        }
    }

    cout << ans << endl;

    return 0;
}