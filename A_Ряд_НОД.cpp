#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, gcd = 0;
    cin >> n >> m;
    vector<ll> A(n), B(m);
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    for (int i = 1; i < n; i++) gcd = __gcd(gcd, abs(A[i] - A[0]));
    for (int i = 0; i < m; i++) cout << __gcd(gcd, B[i] + A[0]) << ' ';
    return 0;
}