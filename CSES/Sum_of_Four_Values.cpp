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
  ll n, x;
  cin >> n >> x;
  vll a(n);
  for (ll &i : a)
    cin >> i;
  map<ll, pll> m;
  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      ll need = x - a[i] - a[j];
      if (m.count(need)) {
        auto [b, c] = m[need];
        if (b != i && b != j && c != i && c != j) {
          cout << b + 1 << " " << c + 1 << " " << i + 1 << " " << j + 1;

          return;
        }
      }
    }
    for (int j = 0; j < i; j++) {
      m[a[i] + a[j]] = {i, j};
    }
  }
  cout << "IMPOSSIBLE";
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
