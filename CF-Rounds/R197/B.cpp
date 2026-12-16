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
 
    ll n, k; cin >> n >> k;
    if(k==1){ cout << "YES\n1\n" << (1ll<<n) << "\n"; return; } 
    if(k>n+1){
        cout << "NO\n";
        return; 
    }


    if((n-k)%2==0) k++;
    cout << "YES\n" << k <<"\n";
    ll cur = 1;
    cout << 1 << " ";
    f(i,1,k-1){
        cur = (1ll<<(i-1))+(1ll<<i);
        cout << cur << " ";
    }

    
    cur = (1ll<<n)+(1ll<<(k-2));
    cout << cur << "\n";




}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 

    ll t = 1; cin >> t;
    while(t--){
        solve(); 
    }
}

