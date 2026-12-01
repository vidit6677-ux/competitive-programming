#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int c=1;
    int best=1;

    for(int i=1;i<n;i++){
       if(s[i]==s[i-1]){
        c++;
       
       }
       else c=1;
        best=max(best,c);
    }

    cout<<best+1<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}