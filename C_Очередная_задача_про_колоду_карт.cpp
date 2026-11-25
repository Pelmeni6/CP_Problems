#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    vector<ll> mn(51, 1e18), last_q(51, -1), A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++) mn[A[i]] = min(mn[A[i]], i + 1LL);
    for (int i = 0; i < q; i++)
    {
        ll t;
        cin >> t;
        cout << mn[t] << ' ';
        for (int i = 1; i <= 50; i++)
        {
            if (mn[i] < mn[t]) mn[i]++;
        }
        mn[t] = 1;
    }
    
    return 0;
}