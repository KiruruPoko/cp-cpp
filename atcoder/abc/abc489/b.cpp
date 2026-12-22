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
    set<pii> distinct;
    for (int i = 0; i < m; i++){
        int a, b; 
        cin >> a >> b; 
        if (a > b) swap(a, b);
        distinct.insert(make_pair(a, b));
    }
    cout << sz(distinct) << '\n';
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