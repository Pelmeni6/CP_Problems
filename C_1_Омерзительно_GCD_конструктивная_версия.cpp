#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> prime, is_prime(200100, 1);

void sieve(){
    is_prime[1] = is_prime[0] = 0;
    prime.push_back(1);
    for (ll i = 2; i < 200100; i++)
    {
        if (is_prime[i])
        {
            for (ll j = i * i; j < 200100; j+=i) is_prime[j] = 0;
            prime.push_back(i);
        }
    }
}

void solve(){
    ll n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        auto it = lower_bound(prime.begin(), prime.end(), x);
        cout << *it << ' ';
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    sieve();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}