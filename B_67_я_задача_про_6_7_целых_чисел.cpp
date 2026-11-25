#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    vector<ll> A(7);
    while (t--)
    {
        ll ans = 0;
        for (int i = 0; i < 7; i++) cin >> A[i];
        sort(A.begin(), A.end());
        ans += A[6];
        for (int i = 0; i < 6; i++)
        {
            ans += (-1 * A[i]);
        }
        cout << ans << '\n';
    }
    
    return 0;
}