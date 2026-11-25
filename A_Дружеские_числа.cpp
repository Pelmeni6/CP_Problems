#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int x, cnt = 0;
        cin >> x;
        if (x%9 == 0)
        {
            for (int i = x; i < x + 100; i++)
            {
                string s = to_string(i);
                int dy = 0;
                for (auto &&c : s)
                {
                    dy += c-'0';
                }
                if (i - dy == x)
                {
                    cnt++;
                }
            }
            cout << cnt << '\n';
        }
        else if (x%9!=0)
        {
            cout << 0 << '\n';
        }
    }
    return 0;
}