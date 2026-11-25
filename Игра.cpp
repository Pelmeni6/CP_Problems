#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    ll curr = k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        if (A[i] > curr) continue;
        curr -= A[i];
        if (curr == 0){
            ans++;
            if (i != n - 1) curr = k;
        }
    }
    cout << ans << '\n' << curr;
    return 0;
}