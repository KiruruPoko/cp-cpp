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
    vector<pll> v; 
    for (int i = 0; i < n; i++){
        ll a, b; 
        cin >> a >> b; 
        v.emplace_back(a, a + b);
    }
    sort(all(v));
    priority_queue<ll, vector<ll>, greater<>> pq; 
    int it = 0; 
    int ans = 0;
    for (ll i = 0;; i++){
        if (pq.empty()){
            if (it == n) break; 
            i = v[it].first; 
        }
        while (it < n && v[it].first == i){
            pq.push(v[it].second);
            it++; 
        }
        while (!pq.empty() && pq.top() < i) pq.pop();
        if (!pq.empty()){
            pq.pop();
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