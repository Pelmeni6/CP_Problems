#include<bits/stdc++.h>
typedef long double ll;
using namespace std;

struct tri{ll x, y, a, b;};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    vector<tri> A(2);
    for (auto &&[x, y, a, b] : A) cin >> x >> y >> a >> b;
    ll X = max(A[0].x, A[1].x), Y = max(A[0].y, A[1].y);
    for (auto &&x : A)
    {
        ll dx = X - x.x;
        if (dx >= x.a){cout << "0.000"; return 0;}
        x.b *= (x.a - dx) / x.a, x.a -= dx;
        ll dy = Y - x.y;
        if (dy >= x.b){cout << "0.000"; return 0;}
        x.a *= (x.b - dy) / x.b;
        x.b -= dy;
    }
    if (A[0].b < A[1].b) swap(A[0], A[1]);
    ll ans = A[1].a * A[1].b;
    if (A[1].a > A[0].a)
    {
        ll diff = A[1].a - A[0].a;
        ans -= (diff * diff) * A[0].b * A[1].b / (A[1].a * A[0].b - A[0].b * A[1].a);
    }
    cout << fixed << setprecision(3) << ans / 2;
    return 0;
}