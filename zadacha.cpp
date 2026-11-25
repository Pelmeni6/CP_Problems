#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    map<ll, ll> freq;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        freq[x]++;
    }
    while (q--)
    {
        ll t, x;
        cin >> t >> x;
        if (t == 1) cout << freq[x] << '\n';
        if (t == 2) freq[x]++;
        if (t == 3)
        {
            ll y;
            cin >> y;
            freq[y]+=freq[x];
            freq[x] = 0;
        }
    }
    return 0;
}