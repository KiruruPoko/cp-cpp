#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

bool h(char c){
    return c == 'L' || c == 'R';
}
void solve(){
    int n; string s; 
    cin >> n >> s; 
    ll ans = 0;
    ll cnt = 1; 
    for (int i = 1; i < n; i++){
        if (h(s[i]) != h(s[i - 1])) cnt = 1; 
        else {
            if (s[i] != s[i - 1]) ans += cnt; 
            cnt++;
        }
    }
    cout << ans << '\n';
}
// compress to 1d problem 
int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int tt = 1; 
    cin >> tt;
    while (tt--){
        solve();
    }
}