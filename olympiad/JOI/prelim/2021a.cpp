#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, cur; 
    cin >> n >> cur;
    cur--; 
    string s; 
    cin >> s; 
    int ht = 0;
    for (int i = 0; i < n; i++){
        if (s[i] == '#') ht++;
    }
    int dir = 1;
    int ans = 0;
    while (ht != 0){
        cur += dir; 
        if (cur == '#'){
            s[cur] = '.';
            ht--;
            dir *= -1; 
        }
        if (cur == 'X') dir *= -1;
        ans++;
    }
    cout << ans << '\n';
}   

int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int tt = 1; 
    // cin >> tt;
    while (tt--){
        solve();
    }
}