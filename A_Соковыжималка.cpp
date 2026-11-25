#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, b, d;
    if (!(cin >> n >> b >> d)) return 0;
    ll sum = 0, cnt = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a <= b) {
            sum += a;
            if (sum > d) {
                cnt++;
                sum = 0;
            }
        }
    }
    cout << cnt;

    return 0;
}