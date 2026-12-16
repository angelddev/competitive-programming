#include<bits/stdc++.h>
#define ll long long
#define vll vector<ll>
#define f(i,e,s) for(ll i = e; i < s; i++)
#define S second
#define F first
using namespace std;

void solve(){
    ll INF = 1e18;
    ll n, c, d;
    cin >> n >> c >> d;
    vector<vll> color(55, vll(n+6)), pfx(55, vll(n+5));
    f(i,0,c){
        f(j,0,n){
            cin >> color[i][j];
            if(j==0) pfx[i][j] = color[i][j];
        }
    }

    f(i,0,c){
        f(j,1,n){
            pfx[i][j] = pfx[i][j-1]+color[i][j];
        }
    }

    ll ans = INF;
    f(i,0,c){
        f(j,0,min(d, n)){
            ll temp = pfx[i][j];
            ll cur = j;
            ll el = (i+1)%c;
            while(d+cur<n){
                temp+=pfx[el][cur+d]-pfx[el][cur];
                cur+=d;
                el=(el+1)%c;
            }
            if(cur==n-1){}
            else
                temp+=pfx[el][n-1]-pfx[el][min(cur, n-2)];
            ans = min(ans, temp);
        }
    }

    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0);
    ll t; cin >> t;
    while(t--)
        solve();
}