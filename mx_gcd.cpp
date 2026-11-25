#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, freq(1e6 + 1, 0), ans(1e6 + 1, 0);
ll max_gcd = 0;

void precompute(){
    for (ll i = 1e6; i >= 1; i--)
    {
        ll cnt = 0;
        for (ll j = i; j <= 1e6; j += i) cnt += freq[j];
        ans[i] = cnt * (cnt - 1) / 2;
        for (ll j = i + i; j <= 1e6; j += i) ans[i] -= ans[j];
        if (ans[i] > 0)
        {
            max_gcd = max(max_gcd, i);
            break; 
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    ll n;
    cin >> n;
    A.resize(n);
    for (auto &&i : A)
    {
        cin >> i;
        freq[i]++;
    }
    precompute();
    cout << max_gcd << "\n";
    return 0;
}