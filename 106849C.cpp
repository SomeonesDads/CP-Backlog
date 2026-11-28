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
#define mod 998244353
const int MAXN = 1e6;
long long fact[MAXN + 1];
long long invFact[MAXN + 1];

long long power(long long a, long long b) {
    long long res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void init() {
    fact[0] = 1;
    for (int i = 1; i <= MAXN; i++) fact[i] = fact[i - 1] * i % mod;
    invFact[MAXN] = power(fact[MAXN], mod - 2);
    for (int i = MAXN; i >= 1; i--) invFact[i - 1] = invFact[i] * i % mod;
}

long long C(int n, int k) {
    if (k < 0 || k > n) return 0;
    return fact[n] * invFact[k] % mod * invFact[n - k] % mod;
}

void solve() {
    int r, c, u ,l; cin >> r >> c >> u >> l;
    int y = r - 1 + 2*u;
    int x = c - 1 + 2*l;    
    ll ans = r*c%mod;
    ans = ans*C((y+x), y)%mod;
    cout << ans;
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