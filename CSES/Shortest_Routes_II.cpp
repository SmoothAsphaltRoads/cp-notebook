#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll binpow(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    a %= mod;

    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }

    return res;
}

void solve() {
    ll n,m,q; cin  >> n >> m >> q;
    vector <vll> adj(n+1, vll(n+1, LINF));
    for(int i=0; i<m; i++){
        ll a,b,c;
        cin >> a >> b >>c;
        adj[a][b]=min(adj[a][b],c);
        adj[b][a]=min(adj[b][a],c);
    }
    vector <vll> d(n+1, vll(n+1));
    for(int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i==j) d[i][j]=0;
            else if (adj[i][j]) d[i][j]=adj[i][j];
            else d[i][j]=LINF;
        }
    }
    for(int k=1;k<=n; k++){
        for(int i=1;i<=n; i++){
            for (int j=1; j<=n; j++){
                d[i][j]=min(d[i][j], d[i][k]+d[k][j]);
            }
        }
    }
    while (q--){
        ll a,b; cin >> a >> b;
        if (d[a][b]!=LINF)
        cout << d[a][b] << endl;
        else cout <<"-1" << endl;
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