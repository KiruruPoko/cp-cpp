#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){
    int hp; 
    cin >> hp; 
    int ans = hp; 
    for (int a = 0; a <= hp; a++){
        int atk = 0, stacks = a, move = a; 
        while (atk < hp){
            if (stacks == 0) {
                move += hp - a; 
                break;
            }
            atk += stacks + 1; 
            stacks--; 
            move++;
        }
        ans = min(ans, move);
    }
    cout << ans << '\n';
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