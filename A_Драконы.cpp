#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;

int main(){
    int s, n;
    cin >> s >> n;
    vector<pair<int, int>> X(n);
    for (int i = 0; i < n; i++) {
    cin >> X[i].first >> X[i].second;
    }
    sort(X.begin(), X.end());
    for (int i = 0; i < n; i++)
    {
        if (s > X[i].first)
        {
            s+=X[i].second;
        }
        else
        {
            cout << "NO\n";
            return 0;
        }
        
    }
    cout << "YES\n";
    return 0;
}