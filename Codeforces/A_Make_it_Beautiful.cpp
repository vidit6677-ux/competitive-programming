#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for(auto &v:a) cin>>v;

    sort(all(a));
    if(a[0]==a[n-1]) {
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n";
        cout<<a[n-1]<<" ";
        for(int i=0;i<n-1;i++){
            cout<<a[i]<<" ";
        }
        cout<<"\n";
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