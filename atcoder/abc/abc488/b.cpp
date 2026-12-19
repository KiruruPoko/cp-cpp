#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

vector<bool> used(26, false);
void solve(){
    string s; 
    cin >> s; 
    for (char c: s){
        if (!used[c - 'a']) {
            cout << c; 
            used[c - 'a'] = true; 
        }
    }
    cout << '\n';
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