#include <bits/stdc++.h>

#define ll long long 
#define all(a) begin(a), end(a)
#define pll pair<ll, ll>
#define vll vector<ll>
#define vvll vector<vll>
#define vpl vector<pll>
#define f(i, s, e) for(ll i=s; i<e; i++)
#define cf(i, s, e) for(ll i=s; i<=e; i++)
#define rf(i, s, e) for(ll i=s; i>=e; i--)
#define F first
#define S second
#define pb push_back
using namespace std;

const ll INF = 1e18;
const ll MOD = 1e9 +7;
const int LOG = 30;


void solve(){
 
    ll n, m, x; cin >> n;

    set<ll> st;
    vvll nums(n);
    map<ll, ll> freqs;
    vvll adj(60);
    f(i,0,n){
        cin >> m;
        f(j,0,m){
            cin >> x;
            nums[i].pb(x);
            freqs[x]++;
            st.insert(x);
        } 

        f(j,0,m){
            f(k,j+1,m){
                adj[nums[i][j]].pb(nums[i][k]);
                adj[nums[i][k]].pb(nums[i][j]);
            }
        }
    }

    ll ans = 0;
    for(ll num : st){
        map<ll, ll> temp = freqs;
        ll cur = st.size();
        for(ll v : adj[num]){
            temp[v]--;
            if(temp[v]==0) cur--;
        }
        cur--;
        //cout << cur << "\n";
        ans = max(ans, cur);
    }

    cout << ans << "\n";

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 

    ll t = 1; cin >> t;
    while(t--){
        solve(); 
    }
}

