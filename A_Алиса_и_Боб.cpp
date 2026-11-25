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
        ll n, a, l_cnt = 0, r_cnt = 0;
        cin >> n >> a;
        vector<ll> A(n);
        for (int i = 0; i < n; i++)
        {
            cin >> A[i];
            if (A[i] > a)
            {
                r_cnt++;
            } else if (A[i] < a) l_cnt++;
        }
        if (r_cnt > l_cnt) {
            cout << a + 1 << "\n";
        } else if (l_cnt > r_cnt) {
            cout << a - 1 << "\n";
        } else {
            if (a > 1) cout << a - 1 << "\n";
            else cout << a + 1 << "\n";
        }
    }
    
    return 0;
}