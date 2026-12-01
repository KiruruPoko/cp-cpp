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
    string s; cin >> s; 
    string s1 = s.substr(0, n);
    string s2 = s.substr(n, n);
    int q; 
    cin >> q;
    while (q--){
        int t; 
        cin >> t; 
        if (t == 1){
            int a, b; 
            cin >> a >> b; 
            a--, b--; 
            if (a < n){
                if (b < n){
                    swap(s1[a], s1[b]);
                }
                else {
                    int pos = b - n;
                    char cur = s2[pos];
                    s2[pos] = s1[a];
                    s1[a] = cur; 
                }
            }
            else {  
                int pos1 = a - n;
                int pos2 = b - n; 
                swap(s2[pos1], s2[pos2]);
            }
        }
        else {
            int a, b; 
            cin >> a >> b; 
            swap(s1, s2);
        }
    }
    cout << s1 << s2 << '\n';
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