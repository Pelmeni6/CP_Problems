#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, y, ans = -1;
    cin >> n >> y;
    vector<int> A(n + 1, 0);
    while (y--)
    {
        int q, x;
        cin >> q;
        while (q--)
        {
            cin >> x;
            A[x]++;
        }
    }
    for (auto &&i : A)
    {
        if (i == 0)
        {
            ans++;
        }
    }
    cout << ans;
    return 0;
}