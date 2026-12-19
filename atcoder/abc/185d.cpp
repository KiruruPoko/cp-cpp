#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, m; 
    cin >> n >> m;
    vector<int> A(m + 2, 0); 
    vector<int> d;
    for (int i = 1; i <= m; i++){
        cin >> A[i];
    }
    if (n == m){
        cout << 0 << '\n';
        return; 
    }
    A.push_back(n + 1);
    sort(all(A));
    int k = 1e9 + 7;
    for (int i = 1; i <= m + 2; i++){
        int d1 = A[i] - A[i - 1] - 1;
        if (d1 > 0){
            d.push_back(d1);
            k = min(k, d1);
        }
    }  
    int ans = 0;
    // for (auto &b: d) cout << b << " ";
    // cout << '\n'; 
    for (int i = 0; i < sz(d); i++){
        ans += (d[i] + k - 1) / k;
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