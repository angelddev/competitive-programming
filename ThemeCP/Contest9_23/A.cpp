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

ll isPrime(ll num){
    for(ll i = 2; i*i <= num; i++){
       if(num%i==0) return i; 
    }
    return -1;
}

void solve(){
 
    
    ll l, r; cin >> l >> r;
    if(r<4){
        cout << "-1\n";
        return;
    }
    

    if(l<4){
        cout << 2 << " " << 2 << "\n";
        return;
    }
    if(l%2==0||r%2==0||l!=r){
        if(l%2==0){
            cout << 2 << " " << l-2 << "\n";
        } else cout << 2 << " " << (l+1)-2 << "\n";
    } else {
        ll num = isPrime(l);
        if(num==-1) cout << "-1\n";
        else cout << num << " " << r-num << "\n"; 
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 

    ll t = 1; cin >> t;
    while(t--){
        solve(); 
    }
}

