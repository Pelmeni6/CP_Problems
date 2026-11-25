#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll k;

struct str
{
    ll sum, e;
    bool ok = false;
};

bool check(const vector<str>& A, ll m){
    ll used = 0;
    for (auto &&i : A)
    {
        if (i.sum >= m) continue;
        if (i.ok) return false;
        ll cost = m - i.sum + 2 * i.e;
        if (cost > k - used) return false;
        used += cost;
    }
    return true;
}

void solve(){
    ll n, l = 1e18;
    cin >> n >> k;
    vector<str> A(n);
    for (auto &&i : A)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        if (a == b && b == c) i.ok = true;
        if (b <= c && a <= b) i.e = min(b - a, c - b) + 1;
        else i.e = 0;
        i.sum = (a + b + c);
        l = min(l, i.sum);
    }
    ll r = l + k + 3;
    while (r - l > 1)
    {
        ll m = l + (r - l) / 2;
        if (check(A, m)) l = m;
        else r = m;
    }
    cout << l << '\n';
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