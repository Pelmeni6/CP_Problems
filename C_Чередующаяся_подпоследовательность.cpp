#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool one_sign(ll x, ll y){
    if (x < 0 && y < 0 || x > 0 && y > 0) return true;
    else return false;
}

void solve(){
    ll n, mx = -1e18, sum = 0;
    cin >> n;
    vector<ll> A(n), ans;
    for (auto &&i : A) cin >> i;
    mx = A[0];
    for (int i = 1; i < n; i++)
    {
        if (one_sign(A[i], A[i - 1])) mx = max(A[i], mx);
        else {
            ans.push_back(mx);
            mx = A[i];
        }
    }
    ans.push_back(mx);
    for (auto &&i : ans) sum += i;
    cout << sum << '\n';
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