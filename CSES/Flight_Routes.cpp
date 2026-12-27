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
  ll n, m, k;
  cin >> n >> m >> k;
  vector<vector<pll>> adj(n + 1);
  for (int i = 0; i < m; i++) {
    ll a, b, c;
    cin >> a >> b >> c;
    adj[a].pb({b, c});
  }
  priority_queue<pll, vector<pll>, greater<pll>> pq;
  vll count(n + 1);
  vll ans;
  pq.push({0, 1});
  while (!pq.empty()) {
    auto [d, a] = pq.top();
    pq.pop();
    count[a]++;
    if (a == n) {
      ans.pb(d);
    }
    if (count[a] <= k) {
      for (auto [b, c] : adj[a]) {
        pq.push({d + c, b});
      }
    }
  }

  for (int i = 0; i < k; i++) {
    cout << ans[i] << " ";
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
