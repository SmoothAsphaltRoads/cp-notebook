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
    ll n; cin >> n;
    vector<string> g(n);
    for(string &s : g) cin >> s;
    vector<vll>dp(n+1,vll(n+1));
    dp[0][1]=1;

    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (g[i-1][j-1]=='*'){
                continue;
            }
            if (i>0)
            dp[i][j]=(dp[i][j]+dp[i-1][j])%MOD;
            if (j> 0)
            dp[i][j]=(dp[i][j]+dp[i][j-1])%MOD;
        }
    }
    cout << dp[n][n];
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