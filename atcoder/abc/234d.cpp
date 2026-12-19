#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 
using namespace __gnu_pbds;
using namespace std; 
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii; 
typedef pair<ll, ll> pll;
typedef tree<int, null_type, greater<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; 

void solve(){    
    int n, k; 
    cin >> n >> k;
    k--;
    ordered_set os; 
    for (int i = 0; i < n; i++){
        int a; 
        cin >> a; 
        os.insert(a);
        if (i >= k){
            cout << *os.find_by_order(k) << '\n';
        }
    }   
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