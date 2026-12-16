#include<bits/stdc++.h>
#define ll long long
#define vll vector<ll>
#define f(i,e,s) for(ll i = e; i < s; i++)
#define S second  
#define F first
using namespace std;

vll primes;

vll criba(ll k){
    vll primes;
    vll vis(100000, 0);
    f(i,2,sqrt(k)){
        if(!vis[i]&&k%i==0){
            primes.push_back(i);
            for(ll j = i; j<=sqrt(k); j+=i){
                vis[j] = 1;
            }
        }
    }
    return primes;
}

void solve(){
    
    ll n, k; cin >> n >> k;

    if(n>=k){
        cout << "comen\n";
        return;
    }
    // cout << sqrt(5)<< "\n";
    for(ll num : primes){
        ll check = k/num;
        if(check<=n){
            //cout << num << "\n";
            cout << "comen\n";
            return;
        } 
        vll primes1 = criba(check);
        for(ll nam : primes1)
        if(nam<=n){
            //cout << num << "\n";
            cout << "comen\n";
            return;
        } 
    }


    cout << "pelean\n";
}


int main(){
    ll t; cin >> t;
    criba(1e9);
    while(t--)
    solve();
}