#include <bits/stdc++.h>
#include <climits>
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
  vector<tuple<ll, ll, ll>> adj(m);
  vector<vll> edge(n + 1);
  for (auto &[a, b, c] : adj) {
    cin >> a >> b >> c;
    edge[b].pb(a);
  }
  vector<bool> cr(n + 1, false);
  queue<ll> q;
  q.push(n);
  cr[n] = true;
  while (!q.empty()) {
    ll u = q.front();
    q.pop();
    for (ll v : edge[u]) {
      if (!cr[v]) {
        cr[v] = true;
        q.push(v);
      }
    }
  }

  vll d(n + 1);
  for (int i = 1; i <= n; i++) {
    d[i] = -LINF;
  }
  d[1] = 0;
  for (int i = 1; i < n; i++) {
    for (auto [a, b, c] : adj) {
      if (d[a] != -LINF)
        d[b] = max(d[b], d[a] + c);
    }
  }

  for (auto [a, b, c] : adj) {
    if (d[a] != -LINF && cr[b] && d[a] + c > d[b]) {
      cout << "-1";
      return;
    }
  }
  cout << d[n];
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
