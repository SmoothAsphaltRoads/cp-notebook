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

  ll n;
  cin >> n;
  vector<array<ll, 3>> c(n);
  for (int i = 0; i < n; i++) {
    cin >> c[i][0] >> c[i][1];
    c[i][2] = i;
  }
  sort(all(c));
  set<pair<ll, ll>> q;
  vll ans(n);
  ll tr = 0;
  for (auto [arr, dep, id] : c) {
    ll room = 0;
    if (!q.empty()) {
      auto [fa, num] = *q.begin();
      if (fa < arr) {
        room = num;
        q.erase(q.begin());
      }
    }
    if (room == 0) {
      room = ++tr;
    }
    ans[id] = room;
    q.insert({dep, room});
  }
  cout << tr << endl;
  for (ll a : ans) {
    cout << a << ' ';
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
