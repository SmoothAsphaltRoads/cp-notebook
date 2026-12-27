#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define fastio                                                                 \
    ios::sync_with_stdio(false);                                               \
    cin.tie(nullptr)
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }

ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }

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
vector<vll> adj;
ll m = 0, node = 1, dist = 0;
void dfs(int n = 1, ll p = 0) {
    if (dist > m) {
        m = dist;
        node = n;
    }
    for (ll v : adj[n]) {
        if (v != p) {
            dist++;
            dfs(v, n);
            dist--;
        }
    }
}
void solve() {
    ll n;
    cin >> n;
    adj.resize(n + 1);
    for (int i = 1; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    dfs();
    ll f = node;
    ll d = m;
    dist = 0, m = 0;
    dfs(node, 0);
    cout << m;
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