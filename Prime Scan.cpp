#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6 + 67;
vector<bool> prime(MAX, true);
vector<ll> pref(MAX);

void precompute(){
    for (int i = 2; i * i < MAX; i++)
    {
        prime[0] = prime[1] = false;
        if (prime[i])
        {
            for (int j = i * i; j <= MAX; j+= i) prime[j] = false;
        }
    }
    for (int i = 1; i <= MAX; i++)
    {
        pref[i] = pref[i - 1];
        if (prime[i]) pref[i]++;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    ll n, q;
    cin >> n >> q;
    while (q--)
    {
        ll l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l - 1] << '\n';
    }
    return 0;
}