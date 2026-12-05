#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    string s;
    cin>>s;
    int n=s.size();
    int one=0,zero=0;
    
    for(int i=0;i<n;i++){
        if(s[i]=='1') one++;
        else zero++;
    }

    if(one==zero){
        if((2*one)%4==0) cout<<"NET\n";
        else cout<<"DA\n";
    }
    else{
        int mini=min(one,zero);
        if((2*mini)%4==0) cout<<"NET\n";
        else cout<<"DA\n";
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