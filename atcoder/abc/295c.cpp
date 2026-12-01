#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n; 
    cin >> n; 
    map<int, int> cnt; 
    for (int i = 0; i < n; i++){
        int a;
        cin >> a;
        cnt[a]++;
    }
    int ans = 0;
    for (auto &[u, v]: cnt){
        ans += v / 2; 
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