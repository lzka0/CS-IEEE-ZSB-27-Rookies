#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;

void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> vec(n);

    for (ll i = 0; i < n; ++i) cin >> vec[i];

    sort(vec.begin(), vec.end());

    ll q;
    cin >> q;
    while (q--) {
        ll m;
        cin >> m;

        ll lo = 0, hi = n;
        while (lo < hi) {
            ll mid = lo + (hi - lo) / 2;
            if (vec[mid] <= m) lo = mid + 1;
            else hi = mid;
        }
        cout << lo << el;
    }
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
