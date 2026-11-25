#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        long long y, r, mi, mx, rem_y;
        cin >> y >> r;
        rem_y = max(0LL, (y - 2*r));
        mi = r+((rem_y)/3);
        mx = r + ((y)/3);
        cout << mi << ' ' << mx << '\n';
    }
    return 0;
}