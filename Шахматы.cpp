#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    if (s.size() != 5) {cout << "ERROR"; return 0;}
    if (min(s[0], s[3]) < 'A' || max(s[0], s[3]) > 'H' || s[2] != '-' 
    || min(s[1], s[4]) < '1' || max(s[1], s[4]) > '8'){cout << "ERROR"; return 0;}
    ll diff_c = abs(s[0] - s[3]), diff_n = abs(s[1] - s[4]);
    if ((diff_c == 2 && diff_n == 1) || (diff_c == 1 && diff_n == 2)) cout << "YES";
    else cout << "NO";
    return 0;
}