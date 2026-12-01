#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, k; 
    cin >> n >> k; 
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    if  (n == k) cout << n << '\n';
    else {
        int cont = 1;
        int cut = n - k;
        int ans = 0;  
        for (int i = 1; i < n; i++){
            if (a[i] == a[i - 1]) cont++; 
            if (i == n - 1 && cont > 1){
                ans += max(0, cont - cut);
            }
            else if (a[i] != a[i - 1]){
                ans += max(0, cont - cut);
                cont = 1;
            } 
        }
        cout << ans << '\n';
    }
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