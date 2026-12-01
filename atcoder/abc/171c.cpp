#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    ll n; cin >> n;     
    vector<char> name; 
    while (n != 0){
        n--; 
        char c = (char)('a' + (n % 26));
        name.push_back(c);
        n /= 26;
    }
    reverse(all(name));
    for (auto &c: name) cout << c; 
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