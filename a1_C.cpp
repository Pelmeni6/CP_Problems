#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll x, y;
    cin >> x >> y;
    string s = to_string(x) + to_string(y);
    cout << s << '\n' << x + y;
    return 0;
}