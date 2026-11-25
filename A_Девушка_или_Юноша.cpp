#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    char c;
    set<char> st;
    while (cin >> c)
    {
        st.insert(c);
    }
    if(st.size() % 2 == 0){
        cout << "CHAT WITH HER!";
    }
    else cout << "IGNORE HIM!";
    return 0;
}