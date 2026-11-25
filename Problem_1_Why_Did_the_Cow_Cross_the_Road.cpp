#include<iostream>
#include<vector>
#include<utility>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t, max=0, max_id, cross = 0;
    cin >> t;
    vector<pair<int, int>> A(11, {0, -1});
    int id, previo;
    while (t--)
    {
        cin >> id; cin >> previo;
        if (A[id].second != -1 && previo != A[id].second)
        {
            ++ cross;
            A[id].first++;
        }
        A[id].second = previo;
    }
    cout << cross << '\n';
    return 0;
}