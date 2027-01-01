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
#define endl '\n'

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

struct DSU {
    vll par, sz;
    ll groups;
    DSU(ll n) {
        par.resize(n + 1);
        sz.assign(n + 1, 1);
        iota(all(par), 0);
        groups = n;
    }

    ll find(ll a) {
        if (par[a] == a) return a;
        return par[a] = find(par[a]);
    }

    bool unite(ll a, ll b) {
        a = find(a);
        b = find(b);

        if (a == b) return false;
        if (sz[a] > sz[b]) swap(a, b);
        groups--;
        par[a] = b;
        sz[b] += sz[a];
        return true;
    }

    ll size(ll a) { return sz[find(a)]; }

    bool same(ll a, ll b) { return find(a) == find(b); }
};

void solve() {
    ll n, m, k;
    cin >> n >> m >> k;
    vector<pll> q(k);
    vector<pll> adj(m);
    for (auto &[a, b] : adj) {
        cin >> a >> b;
        if (b > a) swap(b, a);
    }
    for (auto &[a, b] : q) {
        cin >> a >> b;
        if (b > a) swap(b, a);
    }
    DSU dsu(n);
    vector<pll> be = q;
    sort(all(be));
    for (auto e : adj) {
        if (!binary_search(all(be), e)) {
            dsu.unite(e.first, e.second);
        }
    }
    vll ans(k);
    for (int i = k - 1; i >= 0; i--) {
        ans[i] = dsu.groups;
        dsu.unite(q[i].first, q[i].second);
    }
    for (ll &i : ans) {
        cout << i << " ";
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