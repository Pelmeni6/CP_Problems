#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    ll l_weight = A[0], r_weight = A[n - 1], r = n - 1, l = 0;
    while (l < r)
    {
        if (l_weight == r_weight)
        {
            ans = max(ans, (n - r) + l + 1), r--, l++;
            l_weight += A[l], r_weight+= A[r];
            if (l >= r) break;
        }
        else if (l_weight > r_weight) r--, r_weight += A[r];
        else if (l_weight < r_weight) l++, l_weight += A[l];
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