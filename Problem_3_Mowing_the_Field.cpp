#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // freopen("mowing.in", "r", stdin); freopen("mowing.out", "w", stdout);
    cin.tie(0);
    ll n, x, lastx = 1000, lasty = 1000, ans = 1e18;
    cin >> n;
    vector<vector<ll>> A(3020, vector<ll> (3020, 0));
    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c >> x;
        for (int j = 1; j <= x; j++)
        {
            if (c == 'N')
            {
                if (A[lasty + 1][lastx] != 0) ans = min(A[lasty][lastx] - A[lasty + 1][lastx] + 1, ans);
                A[lasty + 1][lastx] = A[lasty][lastx] + 1;
                lasty += 1;
            }
            else if (c == 'S')
            {
                if (A[lasty - 1][lastx] != 0) ans = min(A[lasty][lastx] - A[lasty - 1][lastx] + 1, ans);
                A[lasty - 1][lastx] = A[lasty][lastx] + 1;
                lasty -= 1;
            }
            else if (c == 'W')
            {
                if (A[lasty][lastx - 1] != 0) ans = min(A[lasty][lastx] - A[lasty][lastx - 1] + 1, ans);
                A[lasty][lastx - 1] = A[lasty][lastx] + 1;
                lastx -= 1;
            }
            else
            {
                if (A[lasty][lastx + 1] != 0) ans = min(A[lasty][lastx] - A[lasty][lastx + 1] + 1, ans);
                A[lasty][lastx + 1] = A[lasty][lastx] + 1;
                lastx += 1;
            }
        }
    }
    if (ans == 1e18) cout << -1;
    else cout << ans;
    return 0;
}