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
vvll sparseTb;


ll query(ll l, ll r){
    ll ans = 0;
    rf(k, LOG - 1, 0) {
        if (l + (1LL << k) - 1 <= r) {
            ans = max(ans, sparseTb[l][k]);
            l += (1LL << k);
        }
    }
    return ans;
}


void solve(){
 
    ll n; cin >> n;

    vll arr(n+1);
    cf(i,1,n){
        cin >> arr[i];
    }

    sparseTb.assign(n+2, vll(LOG));
    map<ll, ll> previous;
    map<ll, deque<ll>> occurances;

    cf(i,1,n){
        sparseTb[i][0] = previous[arr[i]];
        occurances[arr[i]].pb(i);
        previous[arr[i]] = i;    
    }

    f(i,1,LOG){
        cf(j,1,n-(1LL<<i)+1){
            sparseTb[j][i] = max(sparseTb[j][i-1], sparseTb[j+(1LL<<(i-1))][i-1]);
        }
    }

    ll ans = 0;

    cf(i,1,n){
        if(occurances[arr[i]].size()==0) continue;
        ll sz = occurances[arr[i]].size();

        f(j,1,sz){
            if(query(i+1, occurances[arr[i]][j]-1)<=i){
                ans++;
            } else {
                break;
            }
        }
        occurances[arr[i]].pop_front();
    }

    cout << ans << "\n";
    sparseTb.clear();
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 

    ll t = 1; cin >> t;
    while(t--){
        solve(); 
    }
}

