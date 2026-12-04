#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin>>n;
    int c=0;

    while(n>1){
        if(n%6==0){
            n=n/6;
            c++;
         }
         else n*=2; c++;
    }

    if(n==1) cout<<c<<"\n";
    else cout<<'-1\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}