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
    vector<pii> s,t; 
    for (int i = 0; i < n; i++){
        int x, y; 
        cin >> x >> y; 
        s.push_back({x, y});
    }
    for (int i = 0; i < m; i++){
        int x, y; 
        cin >> x >> y; 
        t.push_back({x, y});
    }
    sort(all(s));
    sort(all(t));
    pii k1 = {t[0].first - s[0].first, t[0].second - s[0].second};
    pii k2 = {t[m - 1].first - s[n - 1].first, t[m - 1].second - s[n - 1].second};
    vector<pii> u; 
    for (int i = 0; i < n; i++){
        u.push_back({s[i].first + k1.first, s[i].second + k1.second});
        u.push_back({s[i].first + k2.first, s[i].second + k2.second}); 
    }
    sort(all(u));
    u.erase(unique(all(u)), u.end());
    if (u != t){
        cout << -1 << '\n';
        return;
    }
    cout << 2 << '\n';
    cout << k1.first << " " << k1.second << '\n';
    cout << k2.first << " " << k2.second << '\n';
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