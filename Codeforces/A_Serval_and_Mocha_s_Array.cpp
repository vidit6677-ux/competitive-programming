#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);
    for(auto &v:a) cin>>v;

    int flag=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){

            if(__gcd(a[i],a[j])<=2) {
                flag=1;
            }
        }
    }

    if(flag==0) cout<<"No\n";
    else cout<<"Yes\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}