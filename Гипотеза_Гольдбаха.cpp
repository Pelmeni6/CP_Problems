#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool is_prime(ll x){
    for (ll i = 2; i * i <= x; i++)
    {
        if (x % i == 0) return false;
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    for (int i = 2; i + i <= n; i++)
    {
        if (is_prime(i) && is_prime(n - i)) {
            cout << i << ' ' << n - i;
            break;
        }
    }
    
    return 0;
}