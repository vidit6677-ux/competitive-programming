#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    string s;
    cin>>s;
   int n=s.size();

    if(s[0]==s[n-1]) cout<<s<<'\n';
    else {
        if(s[0]=='b') s[0]='a';
        else s[0]='b';
        cout<<s<<'\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}