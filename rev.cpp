#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, l = 1, r = 1;
    bool tr = false, fl = true;
    string s = "";
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        if (A[i] > A[i + 1] && fl)
        {
            fl = false;
            l = i;
            r = i;
            while (A[r] > A[r + 1])
            {
                r++;
            }
        }
        if (!fl)
        {
            break;
        }
        
    }
    cout << l + 1 << r + 1;
    return 0;
}