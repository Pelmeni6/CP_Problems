#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    freopen("success.in", "r", stdin);
    freopen("success.out", "w", stdout);
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    if (!next_permutation(A.begin(), A.end()))
    {
        sort(A.begin(), A.end());
    }
    for (auto &&i : A) cout << i << ' ';
    return 0;
}