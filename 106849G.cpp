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
    int n, m; cin >> n >> m;
    vector<int> recent(n+1, 0);
    vector<int> sent(n+1, 0);

    REP(i, m){
        int s, r; cin >> s;
        if(sent[s]){
            // debug(s, r, recent[s]);
            r = recent[s];
        }
        else{
            r = max(1, (s+1)%(n+1));
        }
        sent[r]++;
        recent[r] = s;
    }
    for(int i = 1; i <= n; i++){
        cout << sent[i] << ' ';
    }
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