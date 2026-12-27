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
  ios::sync_with_stdio(false);                                                 \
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
    if (b & 1)
      res = res * a % mod;
    a = a * a % mod;
    b >>= 1;
  }

  return res;
}
void dfs(ll u, const vector<vll> &adj, vector<bool> &vis) {
  vis[u] = true;
  for (ll v : adj[u]) {
    if (!vis[v])
      dfs(v, adj, vis);
  }
}
void solve() {
  ll n, m;
  cin >> n >> m;
  vector<vll> adj(n + 1);
  vector<vll> rev(n + 1);
  for (int i = 0; i < m; i++) {
    ll a, b;
    cin >> a >> b;
    adj[a].pb(b);
    rev[b].pb(a);
  }
  vector<bool> vis(n + 1, false);
  dfs(1, adj, vis);
  for (int i = 1; i <= n; i++) {
    if (!vis[i]) {
      cout << "NO" << '\n';
      cout << "1" << " " << i;
      return;
    }
  }
  fill(all(vis), false);
  dfs(1, rev, vis);
  for (int i = 1; i <= n; i++) {
    if (!vis[i]) {
      cout << "NO" << '\n';
      cout << i << " " << 1;
      return;
    }
  }
  cout << "YES";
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
