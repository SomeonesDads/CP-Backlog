#include <bits/stdc++.h>
using namespace std;
template<typename T>
void _debug(const char* name, T&& value) {
    cerr << name << " = " << value << endl;
}
template<typename T, typename... Args>
void _debug(const char* names, T&& value, Args&&... args) {
    const char* comma = strchr(names, ',');
    cerr.write(names, comma - names) << " = " << value << " | ";
    _debug(comma + 1, args...);
}

#define debug(...) _debug(#__VA_ARGS__, __VA_ARGS__)
#define ll long long
#define REP(i,n) for(int i=0; i<n; i++)
#define RREP(i,n) for(int i=n-1; i>=0; i--)
#define mod 1000000007


void solve() {
    int n; cin >> n;
    vector<ll> a(n);
    REP(i, n) cin >> a[i];
    vector<ll> pref(n+1);
    vector<ll> suff(n+1);
    for(int i = 1; i <= n; i++){
        pref[i] = gcd(pref[i-1], a[i-1]);
        suff[n-i+1] = gcd(suff)
    }

    ll ans = 0;
    // i = 0..n-1
    // ans[i] = gcd[0..(i-1)] gcd[i+1...n]
    REP(i, n) ans = max(ans, gcd(pref[i], suff[i]));
    
}

int main() {
    // ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
    ll test = 1;
    // cin >> test;
    while(test--) {
        solve();
    }
    return 0;
}