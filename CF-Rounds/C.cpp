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
    string a, b; cin >> a >> b;

    ll evenA = 0, evenB = 0, oddA = 0, oddB = 0;
    if(a==b){
        cout << "0\n";
        return;
    }
    if(n<=2){
        cout << "-1\n";
        return;
    }

    queue<ll> evens, odds;
    f(i,0,n){
        if(i%2 && a[i]=='1') oddA++;
        if(i%2 && b[i]=='1'){
            oddB++;
            odds.push(i);
        }
        if(i%2==0 && a[i]=='1') evenA++;
        if(i%2==0 && b[i]=='1'){
            evenB++;
            evens.push(i);
        }
    }

    if(evenA!=evenB||oddA!=oddB){
        cout << "-1\n";
        return;
    } 

    ll ans = 0;
    f(i,0,n){
        if(a[i]=='1'&&i%2){
            ans+=(abs(odds.front()-i))/2;
            odds.pop();
        }
        if(a[i]=='1'&&i%2==0){
            ans+=(abs(evens.front()-i))/2;
            evens.pop();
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

