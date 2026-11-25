#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

const double PI = acos(-1.0);

double pythagor(double a, double b){
    return sqrt(abs(a * a) + abs(b * b));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    double r, ans = 0;
    cin >> n >> r;
    vector<pair<double, double>> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].first >> A[i].second;
    for (int i = 0; i < n; i++)
    {
        ll step = (i + 1) % n;
        ans += pythagor(A[i].first - A[step].first, A[i].second - A[step].second);
    }
    ans += (PI * 2.0 * r);
    cout << fixed << setprecision(2) << ans;
    return 0;
}