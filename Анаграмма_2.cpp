#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool check(string a, string b){
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] == b[i]) return false;   
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    bool flag1 = false, flag2 = false;
    map<char, ll> cnt1, cnt2;
    string a, b;
    cin >> a >> b;
    for (auto &&i : a) cnt1[i]++;
    for (auto &&i : b) cnt2[i]++;
    if (cnt1 == cnt2) flag1 = true;
    flag2 = check(a, b);
    if (flag1 && flag2) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}