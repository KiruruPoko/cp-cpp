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
    set<int> s; 
    vector<int> c[n + 1];
    for (int i = 1; i <= n; i++){
        int a; 
        cin >> a; 
        s.insert(i);
        c[a].push_back(i);
    }
    vector<int> ans(n + 1); 
    for (int col = 1; col <= n; col++){
        for (int i: c[col]) s.erase(i);
        for (int i: c[col]){
            ans[i] = 1e9; 
            auto it = s.lower_bound(i);
            if (it != s.end()) ans[i] = *it - i; 
            if (it != s.begin()) ans[i] = min(ans[i], i - *prev(it));
        }
        for (int i: c[col]) s.insert(i);
    }   
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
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