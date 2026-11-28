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
    string s; cin >> s;
    int min1, max1;
    int count = 0;
    REP(i, s.size()){
        if(s[i] == '1') count++;
    }
    min1 = INT_MAX; max1 = INT_MIN;

    for(int i = 0; i < s.size(); i++){
        if((i+1)%2 == 0){
            if(s[i] == '1') s[i] = '0';
            else s[i] = '1';
        }
        count = s.size() - count;
        if(s[i] == '1') count++;
        else count--;
        debug(i, count);
        min1 = min(min1, count);
        max1 = max(max1, count);
    }
    cout << min1 << ' ' << max1;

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