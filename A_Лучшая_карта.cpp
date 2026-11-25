#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<bool> sieve(200067, true);

void precompute(){
    sieve[0] = sieve[1] = false;
    for (int i = 2; i * i <= 200067; i++)
    {
        if (sieve[i])
        {
            for (int j = i * i; j <= 200067; j+=i) sieve[j] = false;
        }
    }
}

void solve(){
    ll n;
    cin >> n;
    if (sieve[n + 1]) cout << "YES\n";
    else cout << "NO\n";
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