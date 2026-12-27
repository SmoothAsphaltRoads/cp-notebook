#include <bits/stdc++.h>
#include <csignal>
#include <type_traits>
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
queue<int> q;
vector<vll> adj;
vll p;
void bfs() {
  if (q.empty())
    return;
  ll u = q.front();
  q.pop();
  for (ll &v : adj[u]) {
    if (p[v] != -1)
      continue;
    p[v] = u;
    q.push(v);
  }
  bfs();
}
void solve() {
  ll n, m;
  cin >> n >> m;
  adj.resize(n + 1);
  p.resize(n + 1, -1);
  for (int i = 0; i < m; i++) {
    ll a, b;
    cin >> a >> b;
    adj[a].pb(b);
    adj[b].pb(a);
  }
  p[1] = 0;
  q.push(1);
  bfs();
  if (p[n] == -1)
    cout << "IMPOSSIBLE";
  else {
    vll ans;
    int i = n;

    while (i > 1) {
      ans.pb(p[i]);
      i = p[i];
    }
    reverse(all(ans));
    ans.pb(n);
    cout << ans.size() << endl;
    for (ll i : ans) {
      cout << i << " ";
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
