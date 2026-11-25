#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, cnt = 0;
    string s;
    cin >> n >> s;
    for (auto &&c : s)
    {
        if (c == 'B') cnt++;
    }
    if (cnt > (n - cnt))
    {
        cout << "Bob";
    }else cout << "Alice";
    
    return 0;
}