#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

int n; 
void rotatecc(vector<string> &old){   
    vector<string> temp(n, string(n, 'a'));
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            temp[n - j - 1][i] = old[i][j];
        }
    }
    old = temp; 
}
int cmp(const vector<string> &a, const vector<string> &b){
    int diff = 0; 
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (a[i][j] != b[i][j]) diff++;
        }
    }
    return diff; 
}
void solve(){
    cin >> n; 
    vector<string> s(n); 
    vector<string> t(n); 
    for (int i = 0; i < n; i++){
        cin >> s[i];
    }
    for (int i = 0; i < n; i++){
        cin >> t[i];
    }
    int ans = 1e9 + 7; 
    int rot = 0; 
    auto a = cmp(s, t);
    ans = min(ans, a + rot);
    for (int i = 1; i <= 4; i++){
        rotatecc(s);
        rot++; 
        int cur = cmp(s, t);
        if (i > 2) ans = min(ans, cur + (4 - rot));
        else ans = min(ans, cur + rot);
    }
    cout << ans << '\n';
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