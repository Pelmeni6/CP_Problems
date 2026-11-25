#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 1, curr = 1;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 1; i < n; i++)
    {
        if (abs(A[i] - A[i - 1]) > k) curr = 1;
        else curr++;
        ans = max(ans, curr);
    }
    cout << n - ans << '\n';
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