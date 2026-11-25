#include<iostream>
#include<string>
using namespace std;

int main(){
    int n, m, cnt = 0;
    cin >> n >> m;
    for (int i = n; i <= m; i++)
    {
        string s =  to_string(i);
        if (s[0] == s[4] && s[1] == s[3])
        {
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}