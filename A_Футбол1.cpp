#include<iostream>
#include<vector>
#include<map>
#include<string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t, max = -1;
    cin >> t;
    cin.ignore();
    map<string,int> mp;
    while (t--)
    {
        string s;
        getline(cin, s);
        mp[s]++;
        if (mp[s] > max)
        {
            max = mp[s];
        }
    }
    for (const auto& [c, freq] : mp) {
        if (freq == max)
        {
            cout << c;
        }
    }
    return 0;
}