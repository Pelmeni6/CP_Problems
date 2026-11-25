#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, cnt = 0;
    cin >> n;
    vector<ll> pref(n + 1, 0), A(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> A[i];
        pref[i] = pref[i - 1] + A[i];
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            ll sum = (pref[j] - pref[i - 1]), l  = (j - i + 1);
            for (int k = i; k <= j; k++)
            {
               if(sum == A[k] * l) {
                    cnt++;
                    break;
               }
            }
        }
    }
    cout << cnt + n;
    return 0;
}