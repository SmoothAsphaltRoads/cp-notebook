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

void solve() {
  ll n, m;
  cin >> n >> m;
  vector<vll> adj(n + 1);
  vll ind(n + 1), dp(n + 1, -1), par(n + 1, -1);
  queue<ll> q;
  for (int i = 0; i < m; i++) {
    ll a, b;
    cin >> a >> b;
    adj[a].pb(b);
    ind[b]++;
  }
  for (int i = 1; i <= n; i++) {
    if (not ind[i]) {
      q.push(i);
    }
  }
  dp[1] = 1;
  while (not q.empty()) {
    ll u = q.front();
    q.pop();
    for (ll v : adj[u]) {
      if (dp[u] != -1 && dp[u] + 1 > dp[v]) {
        dp[v] = dp[u] + 1;
        par[v] = u;
      }
      ind[v]--;
      if (not ind[v]) {
        q.push(v);
      }
    }
  }
  if (dp[n] == -1) {
    cout << "IMPOSSIBLE";
    return;
  }
  vll path;
  for (int i = n; i != -1; i = par[i]) {
    path.pb(i);
  }
  reverse(all(path));
  cout << dp[n] << '\n';
  for (ll i : path)
    cout << i << " ";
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