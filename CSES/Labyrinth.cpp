#include <bits/stdc++.h>
#include <utility>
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
  ll n,m;
  cin >> n >> m;
  vector <string> v(n); pll e,s;
  for (string &s : v) cin >> s;
  for (int i=0; i<n; i++){
    for (int j=0; j<m; j++){
      if (v[i][j]=='A'){
       s = {i,j};
      }
      if (v[i][j]=='B')
       e = {i,j};
    }
  }
  queue <pll> q;
  vector <vll> p(n, vll (m, -1));
  q.push(s); 
  vll dx = {0,0,-1,1};
  vll dy ={-1, 1, 0,0};
  string d = "LRUD";
  p[s.first][s.second]=4;
  while(!q.empty()){
    auto [x,y] = q.front();  
    if (q.front()==e) break;
    q.pop();
    for (int j=0;  j<4; j++){
      ll nx = x+dx[j];
      ll ny = y + dy[j];
      if (nx >= n|| nx < 0|| ny >= m || ny < 0) continue;
      if (v[nx][ny]=='#' || p[nx][ny]!=-1) continue;
      p[nx][ny]=j;
      q.push({nx,ny});
    }
  }
  auto [x,y] = e;
  if (p[e.first][e.second]==-1) {cout << "NO"; return;}
  string ans="";
  while (make_pair(x,y) != s){
    ans+=d[p[x][y]];
    ll j=p[x][y];
    x-=dx[p[x][y]];
    y-=dy[j];
  }
  reverse(all(ans));
  cout << "YES\n" << ans.size() << "\n" << ans;  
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















