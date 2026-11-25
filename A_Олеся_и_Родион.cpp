#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s = "";
    int t;
    cin >> t >> s;
    if (s == "10" && t == 1)
    {
        cout << -1;
        return 0;
    }
    
    while (s.size() < t)
    {
        s+='0';
    }
    cout << s;
    return 0;
}