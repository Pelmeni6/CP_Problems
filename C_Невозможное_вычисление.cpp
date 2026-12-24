#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 1;
    cin >> n >> m;
    vector<ll> A(n);
    map<ll, ll> freq;
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        freq[(A[i] % m)]++;
        if (freq[A[i] % m] >= 2){cout << 0; return 0;}
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++) ans = (ans * abs(A[j] - A[i])) % m;
    }
    cout << ans;
    return 0;
}