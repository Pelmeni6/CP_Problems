#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct struc{
    string name;
    ll score;
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<struc> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i].name;
        ll sum = 0, x;
        for (int j = 0; j < 5; j++)
        {
            cin >> x;
            sum += x;
        }
        A[i].score = sum;
    }
    for (int i = 0; i < n; ++i) {
        ll a = 1, b = 1;
        for (int j = 0; j < n; ++j) {
            if (i == j) continue;
            if (A[j].score > A[i].score + 500 || 
                (A[j].score == A[i].score + 500 && A[j].name < A[i].name)) {
                a++;
            }
            if (A[j].score + 500 > A[i].score || 
                (A[j].score + 500 == A[i].score && A[j].name < A[i].name)) {
                b++;
            }
        }
        cout << a << " " << b << "\n";
    }
    return 0;
}