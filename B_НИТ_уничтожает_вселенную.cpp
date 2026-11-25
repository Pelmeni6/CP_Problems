#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0, zero = 0, curr = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        if (A[i] == 0) curr++;
        else if (curr != 0) curr = 0
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}