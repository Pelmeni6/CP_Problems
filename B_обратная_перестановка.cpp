#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    freopen("inverse.in", "r", stdin);
    freopen("inverse.out", "w", stdout);
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        A[x - 1] = i + 1;
    }
    
    for (auto &&i : A) cout << i << ' ';
    return 0;
}