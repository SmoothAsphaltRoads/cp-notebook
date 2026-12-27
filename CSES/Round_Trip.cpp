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
vector<vll> adj;
vll vis, p;
ll ce, cs;
bool dfs(int x, int pr) {
  vis[x] = 1;
  for (int i : adj[x]) {
    if (i == pr)
      continue;
    if (vis[i] == 0) {
      p[i] = x;
      if (dfs(i, x))
        return true;
    } else if (vis[i] == 1) {
      cs = i;
      ce = x;
      return true;
    }
  }
  vis[x] = 2;
  return false;
}
void solve() {
  ll n, m;
  cin >> n >> m;
  adj.resize(n + 1);
  p.assign(n + 1, -1);
  vis.resize(n + 1);
  for (int i = 0; i < m; i++) {
    ll a, b;
    cin >> a >> b;
    adj[a].pb(b);
    adj[b].pb(a);
  }
  bool found = false;
  for (int i = 1; i <= n; i++) {
    if (!vis[i] && dfs(i, -1)) {
      found = true;
      break;
    }
  }
  if (!found) {
    cout << "IMPOSSIBLE";
    return;
  }
  vll ans;
  ans.pb(cs);
  for (int i = ce; i != cs; i = p[i]) {
    ans.pb(i);
  }
  ans.pb(cs);
  cout << ans.size() << endl;
  for (int i : ans) {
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
