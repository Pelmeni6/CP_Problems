#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll a;
    cin>>a;
    ll x,y,x1,y1;
    cin>>x>>y>>x1>>y1;
    string s;
    cin>>s;
    for(ll i=0;i<a;i++)
    {
        if(s[i]=='E' and (abs(x1-x)>abs((x+1)-x1))) x++;
        if(s[i]=='S' and (abs(y1-y)>abs((y-1)-y1))) y--;
        if(s[i]=='W' and (abs(x1-x)>abs((x-1)-x1))) x--;
        if(s[i]=='N' and (abs(y1-y)>abs((y+1)-y1))) y++;
        if(x==x1 and y==y1)
        {
            cout<<i+1;
            return 0;
        }
    }
    cout<<-1;
}