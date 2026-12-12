#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans_x1 = -1e18, ans_y1 = -1e18, ans_x2 = 1e18, ans_y2 = 1e18, ans, tot = 0;
    cin >> n;
    vector<tuple<ll, ll, ll, ll>> A(n);
    for (auto &&[x1, y1, x2, y2] : A) {
        cin >> x1 >> y1 >> x2 >> y2;
        ans_x1 = max(ans_x1, x1), ans_x2 = min(ans_x2, x2);
        ans_y1 = max(ans_y1, y1), ans_y2 = min(ans_y2, y2);
    }
    if (ans_x2 >= ans_x1 && ans_y2 >= ans_y1) ans = (ans_x2 - ans_x1) * (ans_y2 - ans_y1);
    else ans = 0;
    
    return 0;
}