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
    vector<ll> A(n + 1); 
    for (int i = 1; i <= n; i++){
        cin >> A[i];
    }
    sort(all(A));
    int best = 1e9 + 7; 
    int ans = 0; 
    for (int i = 2; i <= n; i++){
        if (A[i] == A[i - 1]) continue; 
        int regular = i - 1; 
        int adv = n - i + 1; 
        int diff = abs(regular - adv);
        if (diff <= best){
            best = diff; 
            ans = i; 
        }
    }
    cout << A[ans] << '\n';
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