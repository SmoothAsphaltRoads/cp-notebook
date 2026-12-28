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
    ll LOG = 18;
    ll n;
    vector<vll> par, c;
    vll dep;
    void dfs(ll node = 1) {
        for (ll v : c[node]) {
            dep[v] = dep[node] + 1;
            par[v][0] = node;
            for (ll i = 1; i < LOG; i++) {
                par[v][i] = par[par[v][i - 1]][i - 1];
            }
            dfs(v);
        }
    }
    ll lca(ll a, ll b) {
        if (dep[a] < dep[b]) {
            swap(a, b);
        }
        ll k = dep[a] - dep[b];
        for (ll i = LOG - 1; i >= 0; i--) {
            if (k & (1 << i)) {
                a = par[a][i];
            }
        }
        if (a == b) return a;
        for (ll i = LOG - 1; i >= 0; i--) {
            if (par[a][i] != par[b][i]) {
                a = par[a][i];
                b = par[b][i];
            }
        }
        return par[a][0];
    }
    void solve() {
        ll q;
        cin >> n >> q;
        par.resize(n + 1, vll(LOG));
        dep.resize(n + 1);
        c.resize(n + 1);
        for (int i = 2; i <= n; i++) {
            ll x;
            cin >> x;
            c[x].pb(i);
        }
        dfs();
        while (q--) {
            ll a, b;
            cin >> a >> b;
            ll ans = lca(a, b);
            cout << ans << endl;
        }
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