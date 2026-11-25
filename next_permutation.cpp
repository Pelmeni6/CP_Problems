#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    if (prev_permutation(A.begin(), A.end()))
    {
        for (auto &&i : A) cout << i << ' ';
    } else cout << -1;
    return 0;
}