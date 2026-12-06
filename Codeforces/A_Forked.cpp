#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()


int dx[4]={-1,1,-1,1} , dy[4]={-1,-1,1,1};

void solve() {
    ll a,b;
    cin>>a>>b;
    ll x_king,y_king;
    cin>>x_king>>y_king;
    ll x_queen,y_queen;
    cin>>x_queen>>y_queen;

    set<pair<int,int>> king_hit,queen_hit;

    for(int i=0;i<4;i++){
        king_hit.insert({x_king+dx[i]*a, y_king+dy[i]*b});
        king_hit.insert({x_king+dx[i]*b, y_king+dy[i]*a});

        
        queen_hit.insert({x_queen+dx[i]*a, y_queen+dy[i]*b});
        queen_hit.insert({x_queen+dx[i]*b, y_queen+dy[i]*a});

    }

    int ans=0;
    for(auto it:king_hit)
        if(queen_hit.find(it)!=queen_hit.end())
            ans++;
    cout<<ans<<"\n";        


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}