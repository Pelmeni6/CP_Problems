#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, c, ans = 0;
    cin >> n >> c;
    vector<ll> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        A[i] += i + 1;
    }
    sort(A.begin(), A.end());
    for (int i = 0; i < n && c > 0; i++)
    {
        if (c >= A[i])
        {
            c -= A[i];
            ans++;
        }
        
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    
    return 0;
}