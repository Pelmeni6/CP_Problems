#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    for (int i = 0; i < q; i++)
    {
        ll b, j, k;
        cin >> b >> j >> k;
        if (i == q - 1)
        {
            if (k == 1)
            {
                sort(s.begin(), s.end());
            }
            else{
                sort(s.rbegin(), s.rend());
            }
        }
        
    }
    cout << s;
    
    return 0;
}