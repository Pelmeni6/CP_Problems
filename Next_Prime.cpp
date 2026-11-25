#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 2e5 + 51;
ll isPrime[MAX];

void precompute(){
    fill(isPrime, isPrime + MAX, true);
    isPrime[0] = isPrime[1] = false;
    for (int p = 2; p * p < MAX; p++) {
        if (isPrime[p]) {
            for (int i = p * p; i < MAX; i += p) isPrime[i] = false;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    ll n;
    cin >> n;
    for (int i = n;; i++)
    {
        if (isPrime[i])
        {
            cout << i << '\n';
            return 0;
        }
    }
    
    return 0;
}