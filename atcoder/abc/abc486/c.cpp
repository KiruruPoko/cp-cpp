#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, k; 
    string s; 
    cin >> n >> k >> s; 
    int ans = 0; 
    for (int i = 0; i < n; i++){
        if (s[i] == 'o'){
            for (int j = i + k; j < n; j += k){
                if (s[j] == '.') break; 
                else s[j] = '.';
            }
            ans++;
        }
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