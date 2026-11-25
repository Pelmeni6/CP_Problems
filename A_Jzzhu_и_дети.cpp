#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    ll max_steps = -1;
    ll last_child = 0;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        ll current_steps = (x + k - 1) / k;
        if (current_steps >= max_steps) 
        {
            max_steps = current_steps;
            last_child = i + 1; 
        }
    }
    cout << last_child << endl;
    
    return 0;
}