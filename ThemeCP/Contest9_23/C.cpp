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

    vll a(n), b(n);

    vll pos(n+1);
    f(i,0,n){
        cin >> a[i];
    }
    f(i,0,n){
        cin >> b[i];
        pos[b[i]]=i;
    }

    vll checked(n+1);
    vpl switches;

    if(n%2 == 1){
        ll flag = 0;
        f(i,0,n){
            if(checked[a[i]]) continue;
            if(a[i]==b[i]){
                if(flag){
                    cout << "-1\n"; return;
                } 
                flag = 1;
                checked[a[i]]=1;
                if(i==n/2) continue;
                else {
                    if(a[n/2]==b[n/2]){
                    cout << "-1\n"; return;
                } 
                    switches.pb({n/2, i});
                    pos[b[n/2]] = i;
                    pos[b[i]] = n/2;
                    swap(a[n/2], a[i]);
                    swap(b[n/2], b[i]);
                }
            }
        }
    } else {
        f(i,0,n){
            if(a[i]==b[i]){
                cout << "-1\n"; return;
            }
        }
    }

    f(i,0,n){
        if(checked[a[i]]) continue;
        if(a[pos[a[i]]]!=b[i]){
            cout << "-1\n"; return;
        }
        checked[a[i]]=1;
        checked[b[i]]=1;
        if(pos[a[i]]!=((n-i)-1)){
            switches.pb({pos[a[i]], ((n-i)-1)});
            pos[b[((n-i)-1)]] = pos[a[i]];
            swap(a[pos[a[i]]], a[((n-i)-1)]);
            swap(b[pos[a[i]]], b[((n-i)-1)]);
        }
    }

    // f(i,0,n){
    //             cout << a[i] << " ";
    //         } cout << "\n";
    //         f(i,0,n){
    //             cout << b[i] << " ";
    //         } cout << "\n";
    cout << switches.size() << "\n";
    for(pll pr : switches){
        cout << pr.F+1 << " " << pr.S+1 << "\n";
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

