#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct strc
{
    ll G = -1e18;
    ll L = 1e18;
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 1e18;
    cin >> n;
    vector<strc> A(n + 10);
    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        if (c == 'G') cin >> A[i].G;
        else if (c == 'L') cin >> A[i].L;
    }
    for (int i = 0; i < n; i++)
    {
        ll curr = 0, points;
        if (A[i].G == -1e18) points = A[i].L;
        else points = A[i].G;
        for (int j = 0; j < n; j++)
        {
            if (points > A[j].L || points < A[j].G) curr++;
        }
        ans = min(ans, curr);
    }
    cout << ans;
    return 0;
}