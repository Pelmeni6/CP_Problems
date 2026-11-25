#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    double x, pi = 3.141592653589793;
    cin >> x;
    double r = static_cast<double>(x) / 2.0;
    cout << fixed << setprecision(15) << M_PI * r * r;
    return 0;
}