#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> pref(n+1, 0);
    for (int i = 1; i <= n; i++)
    {
        ll a;
        cin >> a;
        pref[i] = pref[i-1] + a;
    }
    ll q;
    cin >> q;
    while (q--)
    {
        ll x;
        cin >> x;
        auto it = lower_bound(pref.begin()+1, pref.end(), x);
        cout << distance(pref.begin(), it) << '\n';
    }
    
    return 0;
}