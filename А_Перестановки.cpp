#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    freopen("perm.in", "r", stdin);
    freopen("perm.out", "w", stdout);
    ll n;
    cin >> n;
    vector<ll> A(n);
    iota(A.begin(), A.end(), 1);
    do
    {
        for (auto &&i : A) cout << i << ' ';
        cout << '\n';
    } while (next_permutation(A.begin(), A.end()));
    
    return 0;
}