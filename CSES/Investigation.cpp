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
  vector<vector<pll>> adj(n + 1);
  for (int i = 0; i < m; i++) {
    ll a, b, c;
    cin >> a >> b >> c;
    adj[a].eb(b, c);
  }
  vll mi(n + 1, LINF);
  vll ma(n + 1);
  vll num(n + 1);
  set<pair<ll, ll>> s;
  vll dist(n + 1, LINF);
  ll start = 1;
  num[start] = 1;
  mi[1] = 0;
  s.insert({dist[start] = 0, 1});
  while (!s.empty()) {
    auto [d, a] = *s.begin();
    s.erase(s.begin());
    for (auto [b, c] : adj[a]) {
      if (dist[a] + c == dist[b]) {
        num[b] = (num[b] + num[a]) % MOD;
        mi[b] = min(mi[b], mi[a] + 1);
        ma[b] = max(ma[b], ma[a] + 1);
      } else if (dist[a] + c < dist[b]) {
        num[b] = num[a];
        mi[b] = mi[a] + 1;
        ma[b] = ma[a] + 1;
        s.erase({dist[b], b});
        dist[b] = dist[a] + c;
        s.insert({dist[b], b});
      }
    }
  }
  cout << dist[n] << " " << num[n] << " " << mi[n] << " " << ma[n];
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
