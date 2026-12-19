#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int n, x;
    cin >> n >> x; 
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    vector<char> ans = {'-'};
    for (int i = 1; i < n; i++){
        if (a[i] * x < a[i - 1] && a[i] + x < a[i - 1]){
            cout << -1 << '\n';
            return; 
        }
        else if (a[i] >= a[i - 1]) ans.push_back('-');
        else {
            if (a[i] * x >= a[i - 1] && a[i] + x >= a[i - 1]){
                if (a[i] * x < a[i] + x){
                    ans.push_back('*');
                    a[i] = a[i] * x; 
                }
                else {
                    ans.push_back('+');
                    a[i] = a[i] + x;  
                }
            }
            else if (a[i] * x < a[i - 1] && a[i] + x >= a[i - 1]){
                ans.push_back('+');
                a[i] = a[i] + x;  
            }
            else if (a[i] * x >= a[i - 1] && a[i] + x < a[i - 1]){
                ans.push_back('*');
                a[i] = a[i] * x; 
            }
        }
    }
    // for (auto &j: a) cout << j << " ";
    // cout << '\n';
    for (char c: ans) cout << c; 
    cout << '\n';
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