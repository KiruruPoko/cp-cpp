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
    int x = 0; 
    for (char c: s) {
        if (c == '1') x++;
    }
    int best = -1; 
    int cur = 0;
    for (int i = 0; i < x; i++){
        cur += (s[i] == '1');
    }
    best = cur;
    for (int i = 1; i + x - 1 < n; i++){
        cur -= s[i - 1] == '1';
        cur += s[i + x - 1] == '1';
        best = max(best, cur);
    }
    cout << x - best << '\n';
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