#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

bool isPalindrom(string str){
    string rev = str;
    reverse(rev.begin(), rev.end());
    if (rev == str) return true;
    else return false;
}

int main(){
    string s, t;
    cin >> s >> t;
    bool cond1 = isPalindrom(s) || isPalindrom(t);
    bool cond2 = isPalindrom(s + t) || isPalindrom(t + s);
    if(cond1 && cond2) cout << "Yes";
    else cout << "No";
    return 0;
}