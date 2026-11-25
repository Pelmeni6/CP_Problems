#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n, cnt = 1;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++)
    {
        if (A[i] == cnt)
        {
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}