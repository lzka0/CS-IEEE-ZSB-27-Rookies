#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;

void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

bool check_dist(const ll& r, const vector<ll>& vec, const set<ll>& s) {
    for (const ll& c : vec) {
        auto it = s.lower_bound(c-r);
        if (it == s.end() || *it > c + r)
            return false;
    }
    return true;
}

void solve() {
    ll n, m;
    cin >> n >> m;
    vector<ll> cities(n);
    set<ll> towers;
    for (ll i = 0; i < n; ++i) cin >> cities[i];
    for (ll i = 0; i < m; ++i){
        ll j; cin >> j;
        towers.insert(j);
    }
    ll lo = 0, hi = 2000000000LL;
    while (lo < hi) {
        ll mid = lo + (hi-lo)/2;
        if (check_dist(mid, cities, towers))
            hi = mid;
        else
            lo = mid + 1;
    }
    cout << lo << el;
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
