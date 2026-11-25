#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll a;
    cin>>a;
    ll sum=0;
    for(ll i=0;i<a;i++)
    {
        ll r;
        cin>>r;
        sum+=r;
    }
    a++;
    ll ans=0;
    if((sum+1)%a!=1) ans++;
    if((sum+2)%a!=1) ans++;
    if((sum+3)%a!=1) ans++;
    if((sum+4)%a!=1) ans++;
    if((sum+5)%a!=1) ans++;
    cout<<ans;
}