#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n), B(n), freq(n + 1);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        freq[A[i]] = i;
    }
    for (auto &&i : B) cin >> i;
    //reverse(B.begin(), B.end());
    for (int i = 0; i < n; i++)
    {
        if (i < freq[B[i]]) ans++;
    }
    cout << ans;
    return 0;
}