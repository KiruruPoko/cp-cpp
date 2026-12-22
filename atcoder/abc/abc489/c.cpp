#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, q; 
    cin >> n >> q; 
    vector<int> L(n); 
    vector<int> R(n);
    for (int i = 0; i < n; i++){
        cin >> L[i];
        cin >> R[i];
    }   
    sort(all(L));
    sort(all(R));
    while (q--){
        int s, e;
        cin >> s >> e; 
        int a = upper_bound(all(R), s) -  R.begin();
        int b = L.end() - lower_bound(all(L), e);
        cout << a + b << '\n';
    }
}
// count: s >= R + e <= L 
int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr); 
    int tt = 1; 
    // cin >> tt;
    while (tt--){
        solve();
    }
}