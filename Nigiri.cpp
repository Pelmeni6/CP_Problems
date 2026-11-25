#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll cnt = 0;
    string s;
    cin >> s;
    for (auto &&c : s)
    {
        if (c == 'o')cnt++;
    }
    if (cnt & 1) cout << "odd";
    else cout << "even";
    return 0;
}