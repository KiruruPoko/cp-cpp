#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

int ans;
int a, b;
void update(int c){
    if (gcd(a, c) != gcd(b, c)){
        ans = min(ans, c);
    }
}
void solve(){
    cin >> a >> b; 
    ans = 1e9 + 7;
    if (b < a) swap(a, b);
    update(a);
    update(b);
    for (int i = 2; i * i <= a; i++){
        if (a % i == 0){
            update(i);
            update(a / i);
        }
    }
    for (int i = 2; i * i <= b; i++){
        if (b % i == 0){
            update(i);
            update(b / i);
        }
    }
    cout << (ans == 1e9 + 7? -1 : ans) << '\n';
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