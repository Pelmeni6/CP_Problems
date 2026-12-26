#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct node{ll mn, mx;};


struct DO{
    vector<ll> A;
    vector<node> t;
    DO(ll n){
        A.resize(n + 1);
        t.assign(4 * n + 57, {1e18, -1e18});
    }
    void build(ll x, ll l, ll r){
        if (l == r)
        {
            t[x] = {A[l], A[r]};
            return;
        }
        ll m = l + (r - l) / 2;
        build(x + x, l, m);
        bui
    }
}

void solve(){
    ll n, q;
    cin >> n >> q;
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