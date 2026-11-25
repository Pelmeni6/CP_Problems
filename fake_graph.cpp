#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> freq(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll x, y;
        cin >> x >> y;
        freq[x]++, freq[y]++;
    }
    for (int i = 1; i <= n; i++)
    {
        cout << freq[i] << ' ';
    }
    
    return 0;
}