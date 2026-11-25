#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, sum = 0, ans = 0;
    cin >> n;
    vector<ll> freq(5);
    for (int i = 0; i < n; i++) {
        ll a, b;
        char c;
        cin >> a >> c >> b;
        ll x = a * 100 + b;
        sum += x;
        freq[x % 5]++;
    }
    for (int i = 1; i <= 2; i++) ans += i * freq[i];
    if (freq[3] > freq[4])
    {
        ans += freq[4] + freq[4], freq[3] -= freq[4];
        ans += freq[3] / 2;
    }
    else {
        ans += freq[3] + freq[3], freq[4] -= freq[3];
        ans += 2 * (freq[4] / 3);
    }
    //cout << sum;
    cout << (sum - ans) / 100 << '.';
    if ((sum - ans) % 100 == 0)
    {
        cout << "00";
        return 0;
    }
    if ((sum - ans) % 100 < 10) cout << '0';
    cout << (sum - ans) % 100 << '\n';
    return 0;
}