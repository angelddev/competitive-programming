#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll, ll>
#define vll vector<ll>
#define f(i,e,s) for(ll i = e; i < s; i++)
#define S second
#define F first
using namespace std;

void solve(){

    ll n, m, k; cin >> n >> m >> k;

    vll val(n+1, 0);
    ll x, y;
    f(i,0,k){
        cin >> x >> y;
        val[x]+= y;
    }

    vector<vll> adj(n+1);
    f(i,0,m){
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    if(n==1) {
        cout << "0\n";
        return;
    }
    vll dis(n+1, 1e18);
    priority_queue<pll, vector<pll>, greater<pll>> dijks;

    dijks.push({0, 1});
    dis[1] = 0;
    while(!dijks.empty()){
        ll distance = dijks.top().F;
        ll node = dijks.top().S;
        dijks.pop();
        if(node==n) break;

        if(distance>dis[node]) continue;
        distance+=val[node];
        for(ll vel : adj[node]){
            if(distance+1<dis[vel]){
                dis[vel] = distance+1;
                dijks.push({dis[vel], vel});
            }
        }
    }

    vll dis2(n+1, 1e18);
    priority_queue<pll, vector<pll>, greater<pll>> dijks2;

    ll mx = 1e18;
    dijks2.push({0, n});
    dis2[n] = 0;
    while(!dijks2.empty()){
        ll distance = dijks2.top().F;
        ll node = dijks2.top().S;
        if(node==1) break;
        dijks2.pop();

        if(distance>dis2[node]) continue;
        distance+=val[node];
        for(ll vel : adj[node]){
            if(distance+1<dis2[vel]){
                dis2[vel] = distance+1;
                dijks2.push({dis2[vel], vel});
            }
        }
    }

    f(i,2,n){
        mx = min(mx, max(dis[i], dis2[i]));
    }
    mx = min(mx, min(dis[n], dis2[1]));

    cout << mx << "\n";
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0);
    ll t = 1; //cin >> t;
    while(t--)
        solve();
}