#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    vector<int> A(12, 0);
    for (auto &&c : s)
    {
        A[c - '0']++;
    }
    for (int i = 0; i < 10; i++)
    {
        if(A[i] > 0 && !(A[i] == i)){
            cout << "No";
            return 0;
        }
    }
    cout << "Yes";
    return 0;
}