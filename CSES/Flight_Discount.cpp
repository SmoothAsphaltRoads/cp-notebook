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
// we will process it using dijkstra twice, to find 1 -> a -> b (discount edge)
// -> n basically we need to find min ({1,a}+{a,b}+ {b,n});
void solve() {
  ll n, m;
  cin >> n >> m;
  vector<vector<pll>> adj(n + 1);
  vector<vector<pll>> adj1(n + 1);
  for (int i = 0; i < m; i++) {
    ll a, b, c;
    cin >> a >> b >> c;
    adj[a].pb({b, c});
    adj1[b].eb(a, c);
  }
  vll dist(n + 1, LINF);
  ll start = 1;
  dist[start] = 0;
  set<pair<ll, ll>> s;
  s.insert({dist[start], start});
  while (!s.empty()) {
    auto [d, a] = *s.begin();
    s.erase(s.begin());
    for (auto [b, c] : adj[a]) {
      if (dist[a] + c < dist[b]) {
        s.erase({dist[b], b});
        dist[b] = dist[a] + c;
        s.insert({dist[b], b});
      }
    }
  }
  vll dist1(n + 1, LINF);
  set<pll> s1;
  start = n;
  dist1[start] = 0;
  s1.insert({dist1[start], start});
  while (!s1.empty()) {
    auto [d, a] = *s1.begin();
    s1.erase(s1.begin());
    for (auto [b, c] : adj1[a]) {
      if (dist1[a] + c < dist1[b]) {
        s1.erase({dist1[b], b});
        dist1[b] = dist1[a] + c;
        s1.insert({dist1[b], b});
      }
    }
  }
  ll ans = LINF;
  for (ll a = 1; a <= n; a++) {
    for (auto [b, c] : adj[a]) {
      if (dist[a] != LINF && dist1[b] != LINF)
        ans = min(ans, dist[a] + (c / 2) + dist1[b]);
    }
  }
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
