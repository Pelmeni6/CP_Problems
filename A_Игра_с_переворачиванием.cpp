#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, curr = 0, ans = -1, one = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A){
        cin >> i;
        if (i == 1) one++;
    }
    for (int i = 0; i < n; i++)
    {
        curr = one;
        for (int j = i; j < n; j++)
        {
            if (A[j] == 0) curr++;
            else curr--;
            ans = max(ans, curr);
        }
    }
    cout << ans;
    return 0;
}