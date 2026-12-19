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
    int ans = 1e9; 
    for (int i = 0; i < n; i++){
        int a; cin >> a; 
        if (a % 3 == 0 || a % 3 == 1) ans = min(ans, a);
    }
    cout << (ans == 1e9? -1 : ans) << '\n';
}

int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int tt = 1; 
    cin >> tt;
    while (tt--){
        solve();
    }
}