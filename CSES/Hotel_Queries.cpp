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

vll seg, a;
ll n;
void build(ll node=0, ll low = 1, ll high = n){
    if (low==high){
        seg[node]=a[low];
        return;
    }
    ll mid = (low+high)/2;
    build(2*node+1, low, mid);
    build (2*node+2, mid+1, high);
    seg[node]=max(seg[2*node+1], seg[2*     node+2]);
}
void update(ll val, ll node=0  , ll low=1, ll high = n){
    if (low==high){
        cout << low << " ";
        a[low]-=val;
        seg[node]=a[low];
        return;
    }
    ll mid = (low+high)/2;
    if (seg[2*node+1]>=val){
        update(val, 2*node+1, low, mid);
    }
    else{
        update(val, 2*node+2, mid+1, high);
    }
    seg[node]=max(seg[2*node+1], seg[2*node+2]);
}

void solve() {
    ll m; cin>> n >> m;
    a.resize(n+1);
    seg.resize(4*n+5);
    for (int i=1; i<=n; i++) cin >> a[i];
    build();
    while(m--){
        ll q; cin  >> q;
        if (q>seg[0]) cout << "0" << " ";
        else update(q);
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