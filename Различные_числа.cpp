#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int a, b, c;
    set<int> st;
    cin >> a >> b >> c;
    st.insert(a);
    st.insert(b);
    st.insert(c);
    cout << st.size();
    return 0;
}