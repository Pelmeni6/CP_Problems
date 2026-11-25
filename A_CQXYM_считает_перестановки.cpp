#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7, MAX = 1000005;
ll fact[MAX];

void precompute(){
    fact[0] = 1;
    fact[2] = 1;
    for (int i = 1; i < MAX; i++)
    {
        if (i == 2)
        {
            continue;
        }
        
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

void solve(){
    ll n;
    cin >> n;
    n *= 2;
    cout << fact[n] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    
    return 0;
}