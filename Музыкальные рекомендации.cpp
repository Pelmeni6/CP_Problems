#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 1e18;

struct seg{ll l, r, id;};

struct DO
{
    vector<ll> mn, mx;
    DO(ll n){
        mn.assign(n + 1, INF); 
        mx.assign(n + 1, -INF);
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
        
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    return 0;
}