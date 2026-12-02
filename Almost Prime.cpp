#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll lcm(ll x, ll y){return (x / __gcd(x, y)) * y;}

ll rec(ll idx, ll curr, ll cnt, ll n, const vector<ll>& A) {
    if (curr > n || idx == (ll)A.size()) return 0;
    ll res = rec(idx + 1, curr, cnt, n, A), nxt = lcm(curr, A[idx]);
    if (nxt <= n) {
        if (nxt <= n) {
            ll temp = n / nxt;
            if (cnt % 2 == 1) temp = -temp;
            res += temp + rec(idx + 1, nxt, cnt + 1, n, A);
        }
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, k;
    cin >> n >> k;
    vector<ll> A(k), res;
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 0; i < k; i++)
    {
        bool ok = true;
        for (int j = i + 1; j < k; j++)
        {
            if (A[j] % A[i] == 0) {ok = false; break;}
        }
        if (ok) res.push_back(A[i]);
    }
    ll ans = rec(0, 1, 0, n, res);
    cout << (n - ans) << '\n';
    return 0;
}