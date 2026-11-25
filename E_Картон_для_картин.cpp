#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, c, l = 1, r = 1e9 + 67, ans = 0;
    cin >> n >> c;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    while (r >= l)
    {
        __int128_t m = l + (r - l) / 2, sum = 0;
        bool biger = false;
        for (auto &&i : A) {
            sum += (2 * m + i) * (2 * m + i);
            if (sum > c)
            {
                r = m - 1;
                biger = true;
                break;
            }
        }
        if (!biger) ans = m, l = m + 1;
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}