#include<iostream>
#include<map>
#include<string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int q;
    cin >> q;
    map <string, int> mp;
    while (q--)
    {
        string s;
        cin >> s;
        mp[s]++;
        if (mp[s] - 1 == 0) cout << "OK\n";
        else cout << s << mp[s] - 1 << '\n';
    }
    return 0;
}