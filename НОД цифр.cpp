#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6 + 7;
vector<bool> is_prime(MAX + 1, true);
set<ll> primes;

void precalc(){
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= MAX; i++)
    {
        if (!is_prime[i]) continue;
        primes.insert(i);
        for (ll j = i * i; j <= MAX; j+=i) is_prime[j] = false;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    //precalc();
    ll n;
    cin >> n;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0) {cout << n + i; return 0;}
    }
    cout << n + n;
    return 0;
}