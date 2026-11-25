#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> X(n+1, 0), Y(n+1, 0);
    for (int i = 1; i <= n; i++)
    {
        ll x, y;
        cin >> x >> y;
        X[i] = X[i-1] + x;
        Y[i] = Y[i-1] + y;
    }
    cout << X[n] << ' ' << Y[n];
    
    return 0;
}