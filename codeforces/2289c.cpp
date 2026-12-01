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
    vector<int> p(n);
    for (int i = 0; i < n; i++) cin >> p[i]; 
    if (n == 1) cout << 1 << '\n';
    else if (n == 2) cout << 3 << '\n';
    else {
        int ans = n + 1; // sz(subarr) = 1 + sz(subarr) = n
        for (int i = 1; i < n; i++){
            if (p[i] > p[0]) ans++; 
            else break; 
        }
        for (int i = n - 2; i >= 0; --i){
            if (p[i] > p[n - 1]) ans++; 
            else break;
        }
        for (int i = 1; i < n / 2; i++){
            if (i == n / 2 - 1) break; 
            if (p[i + 1] < p[i] && p[i + 2] < p[i + 1]) ans++; 
        }
        for (int i = n - 2; i >= n / 2; --i){
            if (p[i - 1] > p[i] && p[i - 2] > p[i - 1]) ans++;            
        }
        cout << ans << '\n';
    }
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