#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

vector<bool> used(200005, false);
void solve(){
    int n; 
    cin >> n; 
    vector<ll> x(n), y(n);
    vector<pll> xi, yi; 
    for (int i = 0; i < n; i++){
        cin >> x[i] >> y[i];
        xi.push_back({x[i], i});
        yi.push_back({y[i], i});
    }
    sort(all(xi));
    sort(all(yi));
    vector<ll> ext; 
    for (int i: {0, 1, n - 1, n - 2}){
        ll a = xi[i].second; 
        ll b = yi[i].second; 
        if (!used[a]){
            ext.push_back(a);
            used[a] = true;
        }
        if (!used[b]){
            ext.push_back(b);
            used[b] = true; 
        }
    } 
    vector<ll> dist; 
    int m = sz(ext);
    for (int i = 0; i < m; i++){
        for (int j = i + 1; j < m; j++){
            ll a = ext[i];
            ll b = ext[j];
            ll d = max(abs(x[a] - x[b]), abs(y[a] - y[b]));
            dist.push_back(d);
        }
    }
    sort(dist.rbegin(), dist.rend());
    cout << dist[1] << '\n';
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