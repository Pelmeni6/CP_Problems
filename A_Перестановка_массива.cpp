#include<bits/stdc++.h>
#define ll long long
using namespace std;
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    map<ll,ll> mp;
    ll n, max_freq = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        mp[x]++;
        max_freq = max(max_freq, mp[x]);
    }
    cout << n - max_freq;
    return 0;
}