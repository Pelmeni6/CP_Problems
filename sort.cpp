#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> N(n);
    for (int i = 0; i < n; i++)
    {
        cin >> N[i];
    }
    sort(N.begin(), N.end());
    for (int i = 0;i < n; i++)
    {
        cout << N[i] << ' ';
    }
}