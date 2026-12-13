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
// sort requirements and use a kind of sliding window
void solve() {
    ll n,m,k;  cin>>n>>m>>k;
    vll a(n), b(m);
    for (ll &i : a) cin >> i;
    for (ll &i: b) cin>> i;
    sort(all(a));
    sort(all(b));
    int i=0; 
    int j=0;
    int c =0;
    while(i<n && j<m){
        if (a[i]-k<= b[j] && a[i]+k>=b[j]){
            i++;
            j++;
            c++;
        }
        else if (a[i]+k<b[j]){
            i++;
        }
        else j++;
    }
    cout << c;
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