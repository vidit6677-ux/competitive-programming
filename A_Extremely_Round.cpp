#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

vector<ll> round_num;

bool check(ll i){
    ll dig=0;
    ll zero=0;

    while(i){
        if(i%10==0) zero++;
        dig++;

        i=i/10;
    }
     return zero==dig-1;

}

void precompute(){
    for(int i=0;i<999999;i++){
        if(check(i)){
            round_num.push_back(i);
        }
    }
}

void solve() {
    ll n;
    cin>>n;
    int c=0;

    for(int i=0;i<round_num.size();i++){
        if(round_num[i]<=n){
            c++;
        }
    }
    cout<<c<<'\n';
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}