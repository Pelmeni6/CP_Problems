#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1000000;
ll minPrime[MAX + 1];

void sieve(){
    for (int i = 1; i <= MAX; i++)
    {
        minPrime[i] = i;
    }
    for (ll i = 2; i <= MAX; i++)
    {
        if (minPrime[i] == i)
        {
            for (ll j = i * i; j <= MAX; j += i)
            {
                if (minPrime[j] == j) minPrime[j] = i;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    sieve();
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        while (n > 1)
        {
            ll p = minPrime[n];
            cout << p << ' ';
            while (n % p == 0) n /= p;
        }
        cout << '\n';
    }
    
    return 0;
}