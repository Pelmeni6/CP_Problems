#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n + 1), suff(n + 1, 1);
    for (int i = 2; i <= n; i++) cin >> A[i];
    for (int i = n; i > 1; i--) suff[A[i]] += suff[i];
    for (int i = 1; i <= n; i++) cout << suff[i] << ' ';
    return 0;
}