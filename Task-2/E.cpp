#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;


void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

void solve() {
    ll n, k, q;
    cin >> n >> k >> q;
    vector<ll> cnt(200002, 0);
    for (ll i = 0; i < n; ++i) {
        ll l, r;
        cin >> l >> r;
        cnt[l] += 1;
        cnt[r + 1] -= 1;
    }
    for (ll i = 1; i < cnt.size(); ++i)
        cnt[i] += cnt[i - 1];

    vector<ll> pre(200002, 0);
    for (ll i = 1; i < cnt.size(); ++i)
        pre[i] = pre[i - 1] + (cnt[i] >= k ? 1 : 0);
    while (q--) {
        ll l, r;
        cin >> l >> r;
        cout << pre[r] - pre[l - 1] << el;
    }
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
