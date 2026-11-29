#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    ll sz = (n * (n - 1)) / 2;
    map<ll, vector<ll>> ans;
    vector<ll> A(sz);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    
    return 0;
}