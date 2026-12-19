#include<bits/stdc++.h>
typedef long long ll;
typedef long double ld;
using namespace std;

ld f(ld m, vector<ll>& A, vector<ll>& t){
    ld res = -1e9;
    for (int i = 0; i < A.size(); i++) res = max(res, t[i] + abs(m - A[i]));
    return res;
}

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n), t(n);
    for (auto &&i : A) cin >> i;
    for (auto &&i : t) cin >> i;
    ld l = -1e9, r = 1e9, ans;
    for (int i = 0; i < 100; i++)
    {
        ld m1 = l + (r - l) / 3, m2 = r - (r - l) / 3;
        ld f1 = f(m1, A, t), f2 = f(m2, A, t);
        if (f1 > f2) l = m1;
        else r = m2;
    }
    cout << fixed << setprecision(7) << r << '\n';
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