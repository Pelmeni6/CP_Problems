#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 1e18;

struct seg{ll l, r, id;};

struct DO
{
    vector<ll> mn, mx;
    DO(ll n){
        mn.assign(4 * n + 4, INF); 
        mx.assign(4 * n + 4, -INF);
    }
    void upd(ll x, ll l, ll r, ll i, ll val_l, ll val_r){
        if (l == r){
            mn[x] = min(mn[x], val_r);
            mx[x] = max(mx[x], val_l);
            return;
        }
        if (l > r) return;
        ll m = l + (r - l) / 2;
        if (i <= m) upd(x + x, l, m, i, val_l, val_r);
        else upd(x + x + 1, m + 1, r, i, val_l, val_r);
        mn[x] = min(mn[x + x], mn[x + x + 1]), mx[x] = max(mx[x + x], mx[x + x + 1]);
    }
    pair<ll, ll> get(ll x, ll l, ll r, ll tl, ll tr) {
        if (tl > tr) return {-INF, INF};
        if (tl == l && r == tr) return {mx[x], mn[x]};
        ll m = l + (r - l) / 2;
        auto p1 = get(x + x, l, m, tl, min(tr, m));
        auto p2 = get(x + x + 1, m + 1, r, max(tl, m + 1), tr);
        return {max(p1.first, p2.first), min(p1.second, p2.second)};
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    return 0;
}