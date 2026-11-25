#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll ans = 0;

struct coor
{
    ll x;
    ll y;
};

void solve(ll x1, ll x2, ll x3, ll y1, ll y2, ll y3){
    vector<ll> X = {x1, x2, x3}, Y = {y1, y2, y3};
    pair<ll, ll> same_x, same_y;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i == j) continue;
            if (X[i] == X[j]) same_x = {i, j};
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i == j) continue;
            if (Y[i] == Y[j]) same_y = {i, j};
        }
    }
    ll area = abs(Y[same_x.first] - Y[same_x.second]) * abs(X[same_y.first] - X[same_y.second]);
    ans = max(ans, area);
}

int main(){
    ios_base::sync_with_stdio(false);
    freopen("triangles.in", "r", stdin); freopen("triangles.out", "w", stdout);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<coor> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].x >> A[i].y;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j == i) continue;
            for (int k = 0; k < n; k++)
            {
                if (k == j) continue;
                solve(A[i].x, A[j].x, A[k].x, A[i].y, A[j].y, A[k].y);
            }
        }
    }
    cout << ans;
    return 0;
}