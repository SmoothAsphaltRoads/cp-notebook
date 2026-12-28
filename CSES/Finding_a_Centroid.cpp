#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

using ll = long long;
using pll = pair<ll, ll>;
using vll = vector<ll>;

template <typename T>
using os = tree<T, null_type, std::less<T>, rb_tree_tag,
                tree_order_statistics_node_update>;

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
vll s;
ll n;
void dfs(ll node = 1, ll par = -1) {
    s[node] = 1;
    for (ll v : adj[node]) {
        if (v != par) {
            dfs(v, node);
            s[node] += s[v];
        }
    }
}
ll cent(ll node = 1, ll par = -1) {
    for (ll v : adj[node]) {
        if (v != par) {
            if (s[v] * 2 > n) return cent(v, node);
        }
    }
    return node;
}
void solve() {
    cin >> n;
    adj.resize(n + 1);
    s.resize(n + 1);
    for (int i = 1; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    dfs();
    ll ans = cent();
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