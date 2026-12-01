#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){   
    ll n, k, pj; 
    cin >> n >> k >> pj; 
    vector<ll> a(n + 1, 0);
    vector<ll> p(n + 1, 0);
    ll ans = 0; 
    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    sort(all(a));
    for (int i = 1; i <= n; i++){
        p[i] = a[i] + p[i - 1];
    }
    int save = 0; 
    for (int i = 1; i + k - 1 <= n; i += k){
        if (p[i + k - 1] - p[i - 1] < pj) ans += pj; 
        else ans += p[i + k - 1] - p[i - 1];
        save = i + k; 
    }
    for (save; save <= n; save++){
        ans += a[save]; 
    }
    cout << ans << '\n';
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