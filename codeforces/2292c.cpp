#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n; 
    string s; 
    cin >> n >> s; 
    bool ans = false;
    if (n % 2 != 0){
        cout << "No" << '\n';
        return;
    } 
    for (int i = 0; i < n - 1; i++){
        if (s[i] == s[i + 1]) ans = true;
    }
    cout << (ans? "Yes" : "No") << '\n';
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