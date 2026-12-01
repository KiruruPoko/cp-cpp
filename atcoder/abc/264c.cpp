#include <bits/stdc++.h>
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;

void solve(){   
    int h1, w1, h2, w2; 
    int a[15][15], b[15][15];
    cin >> h1 >> w1; 
    for (int i = 1; i <= h1; i++){
        for (int j = 1; j <= w1; j++){
            cin >> a[i][j];
        }
    }
    cin >> h2 >> w2;
    for (int i = 1; i <= h2; i++){
        for (int j = 1; j <= w2; j++){
            cin >> b[i][j];
        }
    }

    for (int i = 0; i < (1 << h1); i++){
        for (int j = 0; j < (1 << w1); j++){
            vector<int> hv, wv; 
            for (int k = 1; k <= h1; k++){ 
                if ((i & (1 << (k - 1))) == 0) hv.push_back(k);
            }
            for (int k = 1; k <= w1; k++){
                if ((j & (1 << (k - 1))) == 0) wv.push_back(k);
            }
            if (sz(hv) != h2 || sz(wv) != w2) continue; 

            bool match = true; 
            for (int k = 1; k <= h2; k++){
                for (int l = 1; l <= w2; l++){
                    if (a[hv[k - 1]][wv[l - 1]] != b[k][l]){
                        match = false; 
                        break; 
                    }
                }
            }
            if (match){
                cout << "Yes" << '\n';
                return; 
            }
        }
    }
    cout << "No" << '\n';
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