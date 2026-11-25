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
        int n, x, odd_cnt = 0;
        cin >> n >> x;
        vector<int> A(n);
        for (auto &&i : A){
            cin >> i;
            if (i % 2 != 0)
            {
                odd_cnt++;
            }
        }
        int even_cnt = n - odd_cnt;
        bool possible = false;
        for (int i = 1; i <= odd_cnt && i <= x; i += 2) { 
            int needed_even = x - i;
            if (needed_even >= 0 && needed_even <= even_cnt) {
                possible = true;
                break;
            }
        }
        if (possible) cout << "Yes\n";
        else cout << "No\n";
    }
    return 0;
}
