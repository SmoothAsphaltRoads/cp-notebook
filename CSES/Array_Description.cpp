#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll binpow(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    a %= mod;

    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }

    return res;
}

void solve() {
    ll n,m; cin>> n >> m;
    vll a(n);
    for (ll &i : a) cin >> i;
    vector <vll> dp (n+1, vll(m+2));
    for (int i=1; i<=m; i++) dp[1][i]=(a[0]==0||a[0]==i);
    for (int i = 2; i<=n; i++){
        for (int j=1; j<=m; j++){
            if (a[i-1]==0 || a[i-1] == j){
                dp[i][j]= (dp[i-1][j-1]+dp[i-1][j]+dp[i-1][j+1])%MOD;
            }
        }
    }
    ll ans=0;
    for (int i =1; i<=m; i++){
        ans+= dp[n][i];
        ans%=MOD;
    }
    cout << ans;
}

int main() {
    fastio;

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}