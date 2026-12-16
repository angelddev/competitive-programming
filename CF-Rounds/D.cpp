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
 
    ll n; cin >> n;

    set<ll> nums;
    vll arr(n);
    map<ll, vll> pos;
    vll ans(n);
    f(i,0,n){
        cin >> arr[i];
        nums.insert(arr[i]);
        pos[arr[i]].pb(i);
    }

    ll sm = 0, actBest = 0;
    auto it = next(nums.begin());
    while(it!=nums.end()){
        ll want = *it;
        ll cnt = pos[*prev(it)].size();
        if ((want - sm) % cnt != 0) {
            cout << "-1\n";
            return;
        }
        ll toDef = (want - sm) / cnt;
        if (toDef <= actBest) {
            cout << "-1\n";
            return;
        }
        for(ll val : pos[*prev(it)]){
            ans[val] = toDef;
            actBest = toDef;
        }
        for(ll val : pos[*it]){
            ans[val] = toDef+1;
        }
        
        sm=want;
        it++;
    }

    if(pos[0].size()==0){
        cout << "-1\n";
        return;
    }
    f(i,0,n){
        ans[i] = max(ans[i], (ll)1);
    }

    f(i,0,n){
        cout << ans[i] << " ";
    } cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 

    ll t = 1; cin >> t;
    while(t--){
        solve(); 
    }
}

