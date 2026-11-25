#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<char> A(n);
    for (auto &&i : A) cin >> i;
    ll ans = n - 1;
    for (int i = 2; i < n; i++)
    {
        if (A[i] == A[i - 2]) ans--;
    }
    cout << ans << '\n';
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