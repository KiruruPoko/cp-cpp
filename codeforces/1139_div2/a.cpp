#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    string s;
    int n; 
    cin >> n >> s; 
    for (int i = 0; i < n; i++){
        if (s[i] != s[i + 1]) {
            cout << i + 1 << '\n';
            return;
        }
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