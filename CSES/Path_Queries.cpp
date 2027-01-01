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
vll s, e, val;
vector<vll> adj;
vll a;
ll timer = 0;
void et(ll node = 1, ll p = 0) {
    s[node] = ++timer;
    a[timer] = val[node];
    for (ll v : adj[node]) {
        if (v != p) {
            et(v, node);
        }
    }
    e[node] = ++timer;
    a[timer] = -val[node];
}
vll seg;
const ll NEUTRAL = 0;

ll func(ll a, ll b) { return a + b; }

void build(int ind, int low, int high) {
    if (low == high) {
        seg[ind] = a[low];
        return;
    }
    int mid = (low + high) / 2;
    build(2 * ind, low, mid);
    build(2 * ind + 1, mid + 1, high);
    seg[ind] = func(seg[2 * ind], seg[2 * ind + 1]);
}

ll query(int ind, int low, int high, int l, int r) {
    if (low >= l && high <= r) {
        return seg[ind];
    }
    if (low > r || high < l) {
        return NEUTRAL;
    }
    int mid = (low + high) / 2;
    ll left = query(2 * ind, low, mid, l, r);
    ll right = query(2 * ind + 1, mid + 1, high, l, r);
    return func(left, right);
}

void update(int ind, int low, int high, int node, ll val) {
    if (high == low) {
        seg[ind] = val;
        return;
    }
    int mid = (low + high) / 2;
    if (node <= mid) {
        update(2 * ind, low, mid, node, val);
    } else {
        update(2 * ind + 1, mid + 1, high, node, val);
    }
    seg[ind] = func(seg[2 * ind], seg[2 * ind + 1]);
}

void solve() {
    ll n, q;
    cin >> n >> q;
    adj.resize(n + 1);
    s.resize(n + 1);
    e.resize(n + 1);
    a.resize(2 * n + 1);
    val.resize(n + 1);
    seg.resize(8 * n + 5);

    for (ll i = 1; i <= n; i++) {
        cin >> val[i];
    }
    for (ll i = 1; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    n *= 2;
    et();
    build(1, 1, n);
    while (q--) {
        ll t;
        cin >> t;
        if (t == 1) {
            ll p, x;
            cin >> p >> x;
            update(1, 1, n, s[p], x);
            update(1, 1, n, e[p], -x);
        } else {
            ll x;
            cin >> x;
            cout << query(1, 1, n, 1, s[x]) << endl;
        }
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