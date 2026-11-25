#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n, a, r, m;
vector<ll> A, pref;

ll f(ll h){
    auto l = upper_bound(A.begin(), A.end(), h);
    ll l_x = l - A.begin();
    ll x = (pref[n] - pref[l_x]) - ((n - l_x) * h);
    ll y = (l_x * h) - pref[l_x];
    ll M = min(a + r, m), cost = min(x, y), ans = cost * M;
    x -= cost, y -= cost;
    if (y > 0) ans += y * a;
    if (x > 0) ans += x * r;
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> a >> r >> m;
    if (n == 0){cout << 0;return 0;}
    A.resize(n); pref.resize(n + 1);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + A[i - 1];
    ll l = 0, r_i = A[n - 1], ans = 1e18;
    for (int i = 0; i <= 100; i++)
    {
        ll m1 = l + (r_i - l) / 3, m2 = r_i - (r_i - l) / 3;
        ll cost1 = f(m1), cost2 = f(m2);
        ans = min({ans, cost1, cost2});
        if (cost1 > cost2) l = m1;
        else r_i = m2;
    }
    cout << min({ans, f(l), f(r_i)});
    return 0;
}