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
  ll n, m; cin >> n >> m; 
  vector <string> v(n);
  for (string &s : v) cin>> s;
  queue <pll> q; pll s;   vector <vll> d(n, vll(m,LINF));  
  for (int i=0; i<n; i++){
    for (int j = 0; j < m; j++){
      if (v[i][j]=='M')  {q.push({i,j});d[i][j]=0;}
      if (v[i][j]=='A') s= make_pair(i,j);
    }
  }

  int dx[] = {1, -1, 0, 0};
  int dy[] = {0, 0, 1, -1};
  string dir = "DURL";
  while (!q.empty()){
    auto [x,y] = q.front();
    q.pop();
    for (int i=0; i<4; i++){
      ll nx = x+dx[i];
      ll ny = y+dy[i];
      if (nx<0 || nx>= n || ny<0 || ny >=m || d[nx][ny]!=LINF|| v[nx][ny]=='#'){
        continue;
      }
      d[nx][ny]=d[x][y]+1;
      q.push({nx, ny});
    }
  }
  q.push(s);
  vector <vll> dis(n, vll(m,LINF));
  vector <vector<char>> di(n, vector<char>(m));
  dis[s.first][s.second]= 0;
  while (!q.empty()){
    auto [x,y] = q.front();
    q.pop();
    if (x == n-1 || y == m-1 || x == 0 || y == 0){
      string p;
      while (x!=s.first || y != s.second){
        char c =di[x][y];
        p+= c;
        if (c=='D') x--;
        if (c=='U') x++;
        if (c=='R') y--;
        if (c=='L') y++;      
      }
      reverse(all(p));
      cout << "YES\n" << p.length() << "\n" << p;
      return;
    }
    for (int i=0; i<4; i++){
      ll nx = x+dx[i];
      ll ny = y+dy[i];
      if (nx<0 || nx>= n || ny<0 || ny >=m || dis[nx][ny]!=LINF || dis[x][y]+1>=d[nx][ny] || v[nx][ny]=='#'){
        continue; 
      }
      dis[nx][ny]=dis[x][y]+1;
      di[nx][ny]=dir[i];
      q.push({nx,ny});
    }
  }
  cout <<"NO"; return;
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
