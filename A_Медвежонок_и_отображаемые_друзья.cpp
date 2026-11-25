#include<iostream>
#include<map>
#include<vector>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, k, q;
    cin >> n >> k >> q;
    vector<int> A(n+1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    map<int, int> mp;
    while (q--)
    {
        int type, id;
        cin >> type >> id;
        if (type == 1)
        {
            mp[A[id]] = id;
            if (mp.size() > k)
            {
                mp.erase(mp.begin());
            }
        }
        else if (type == 2)
        {
            if(mp.count(A[id])) cout << "YES\n";
            else cout << "NO\n";
        }
        
    }
    return 0;
}