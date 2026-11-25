#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> A(n);
        for (auto &&i : A) cin >> i;
        ll ans = A[0];
        for (int i = 1; i < n; i++)
        {
            ans = (ans & A[i]);
        }
        cout << ans << '\n';
    }
    
    return 0;
}