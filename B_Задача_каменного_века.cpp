#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q, ans = 0, last_arr = -1e18, last_val = -1, cnt = 1;
    cin >> n >> q;
    vector<ll> A(n), changed(n, -1);
    for (auto &&i : A) {cin >> i; ans += i;}
    while (q--)
    {
        ll t;
        cin >> t;
        cnt++;
        if (t == 1)
        {
            ll i, x;
            cin >> i >> x;
            if (last_arr > changed[i - 1]) ans -= last_val;
            else ans -= A[i - 1];
            ans += x, A[i - 1] = x, changed[i - 1] = cnt;
        }
        else {
            ll x;
            cin >> x;
            ans = n * x, last_arr = cnt, last_val = x;;
        }
        cout << ans << '\n';
    }
    
    return 0;
}