#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    set<string> st;
    sort(s.begin(), s.end());
    do {
        st.insert(s);
    } while (next_permutation(s.begin(), s.end()));
    cout << st.size() << '\n';
    for (auto &&i : st) cout << i << '\n';
    return 0;
}