#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        ll n, k;
        cin >> n >> k;
        vector<ll> A(n+5);
        A[0] = 1e9;
        A[n+1]=1e9;
        for(int i = 1; i < n + 1; i++)cin>>A[i];
        ll l = 1, mx = 0;
        for(int i = 1; i < k; i++)
        {
            if(A[i] > A[i-1] && A[i] > A[i+1]) mx++;
        }
        ll r = k, cnt = mx, ans = 1;
        while(r <= n)
        {
            l++, r++;
            if(A[l] > A[l-1] && A[l]>A[l+1]) cnt--;
            if(A[r-1] > A[r-2] && A[r-1]>A[r]) cnt++;
            if(mx < cnt) mx = cnt, ans = l;
        }
        cout << mx+1 << ' ' << ans << '\n';
    }
}