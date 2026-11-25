#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    if (k > 1 || is_sorted(A.begin(), A.end()))
    {
        cout << "YES\n";
    }else cout << "NO\n";
    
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