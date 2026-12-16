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
const ll MOD = 998244353;
const int LOG = 30;


void solve(){
  
    ll n; cin >> n;
    vll arr(n);
    map<ll, ll> freqs;
    f(i,0,n){
        cin >> arr[i];
        freqs[arr[i]]++;
    }

    vll fact(n+1);
    fact[0] = 1;
    cf(i,1,n){
        fact[i]=(fact[i-1]*i)%MOD;
    }

    

    ll ans = (fact[n]*n)%MOD;
    for(pll u : freqs){
        if(u.S>=2){
            ans=((ans-((((n-1)*(u.S*max(0ll, u.S-1)))%MOD)*fact[n-2])%MOD)+MOD)%MOD;
        }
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

