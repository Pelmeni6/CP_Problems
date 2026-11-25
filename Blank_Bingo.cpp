#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll ans = 1e18;
    vector<string> A(5);
    for (auto &&s : A) cin >> s;
    for (int i = 0; i < 5; i++)
    {
        ll curr = 0;
        for (int j = 0; j < 5; j++)
        {
            if (A[i][j] == '.') curr++;
        }
        ans = min(curr, ans);
    }
    for (int i = 0; i < 5; i++)
    {
        ll curr = 0;
        for (int j = 0; j < 5; j++)
        {
            if (A[j][i] == '.') curr++;
        }
        ans = min(curr, ans);
    }
    ll curr = 0;
    for (int i = 0; i < 5; i++)
    {
        if (A[i][i] == '.') curr++;
    }
    ans = min(ans, curr);
    curr = 0;
    for (int i = 0; i < 5; i++)
    {
        if (A[i][4 - i] == '.') curr++;
    }
    ans = min(curr, ans);
    cout << ans;
    return 0;
}