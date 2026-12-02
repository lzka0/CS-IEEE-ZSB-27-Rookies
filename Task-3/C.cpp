#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;

void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

ll bigger_body(const ll& x, const ll& s,  vector<ll>& vec) {
    ll lo = s, hi = vec.size();
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
        if (vec[mid] >= x) {
            hi = mid;
        }
        else {
            lo = mid + 1;
        }
    }
    if (lo < vec.size()) {
        return lo + 1;
    }
    return -1;
}

void solve() {
    ll n, m, k;
    cin >> n >> m >> k;
    vector<ll> head(n);
    vector<ll> body(m);
    for (ll i = 0; i < n; ++i) cin >> head[i];
    for (ll i = 0; i < m; ++i) cin >> body[i];
    sort(head.begin(), head.end());
    sort(body.begin(), body.end());
    ll nums = 0, start = 0;
    for (const ll& j : head) {
        if (start = bigger_body(j, start, body), start != -1)
            ++nums;
        else break;
    }
    cout << (nums >= k ? "Yes" : "No") << el;
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
