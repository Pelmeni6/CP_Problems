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
        ll n, xr = 0;
        cin >> n;
        vector<ll> A(n);
        for (int i = 0; i < n; i++)
        {
            cin >> A[i];
            xr ^= A[i];
        }
        for (int i = 0; i < n; i++)
        {
            if ((xr ^ A[i]) == A[i])
            {
                cout << A[i] << '\n';
                break;
            } 
        }
    }
    
    return 0;
}