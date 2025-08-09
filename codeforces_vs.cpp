/* Swarup Reddy
31.07.2025
*/
 
#include <bits/stdc++.h>
using namespace std;
 
#define ll int64_t
#define ld long double
#define endl "\n"
#define rep(i, a, n) for (ll i = a; i < n; i++)
#define repb(i, a, n) for (ll i = n - 1; i >= a; i--)
const ll mod = 1e9+7;
const ll imax = LLONG_MAX;
const ll imin = LLONG_MIN;
const ll val = 2 * 1e5+2;


ll cal(vector<vector<ll>> &vct, vector<ll> &ans) {
    
}


void solve() {
    vector<vector<ll>>vct = {
        {1, -2, 3},
        {3, -1, 4},
        {2, 1, -2}
    };
    vector<ll>ans = {2, 4, 5};
    cout << cal(vct, ans);
}
 
 
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll t;
    cin >> t;
    // t = 1;
    for (int i = 0; i < t; i++) {
        // cout << "Case #" << i << ":- ";
        solve();
    }
}