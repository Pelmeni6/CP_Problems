#include<iostream>
#include<set>
using namespace std;

int main(){
    int n, x, max = 0;
    cin >> n;
    n*=2;
    set<int> st;
    while (n--)
    {
        int curr;
        cin >> x;
        if (st.count(x)) st.erase(x);
        else st.insert(x);
        curr = st.size();
        if (curr > max) max = curr;
    }
    cout << max;
    return 0;
}