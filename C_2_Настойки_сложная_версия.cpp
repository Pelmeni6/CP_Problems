#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> t(1001000);

void upd(ll x, ll l, ll r, ll y, ll i){
    if (l == r){
        t[x] = y;
        return;
    }
    ll m = l + (r - l) / 2;
    if (i <= m) upd(x + x, l, m, y, i);
    else upd(x + x + 1, m + 1, r, y, i);
    t[x] = min(t[x + x + 1], t[x + x]);
}

ll get(ll x, ll l, ll r){
    if (l == r)
    {
        ll ans = t[x];
        t[x] = 0;
        return ans;
    }
    ll m = l + (r - l) / 2, ans;
    if (t[x + x] < t[x + x + 1]) ans = get(x + x, l, m);
    else ans = get(x + x + 1, m + 1, r);
    t[x] = min(t[x + x], t[x + x + 1]);
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, hp = 0, tem = 1;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (auto &&i : A)
    {
        ans++, hp += i;
        if (i < 0) {upd(1, 1, n, i, tem); tem++;}
        if (hp < 0) hp -= get(1, 1, n), ans--;
    }
    cout << ans;
    return 0;
}