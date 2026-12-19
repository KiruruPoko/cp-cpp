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
    vector<ll> A(n + 1), B(n + 1), pB(n + 1, 0), d(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> A[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> B[i];
    }
    for (int i = 1; i <= n; i++){
        pB[i] = pB[i - 1] + B[i];
    }
    for (int i = 1; i <= n; i++) d[i] = A[i] - pB[i - 1];
    vector<ll> suff(n + 1, -1e18);
    vector<ll> pref(n + 1, -1e18);
    for (int i = 1; i <= n; i++){
        pref[i] = max(d[i], pref[i - 1]);
    }
    suff[n] = d[n];
    for (int i = n - 1; i >= 1; --i){
        suff[i] = max(d[i], suff[i + 1]);
    }
    ll x = 2e18;  
    for (int i = 1; i <= n; i++){
        ll temp = 0; 
        ll s = suff[i] + pB[i - 1];
        ll p = pref[i - 1] - (pB[n] - pB[i - 1]);
        temp = max(s, p);
        x = min(temp, x);
    }
    cout << x << '\n';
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

// JOI final 2024/2025 B - Bitaro the Brave 2