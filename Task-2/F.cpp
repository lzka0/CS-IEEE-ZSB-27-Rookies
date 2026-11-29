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
    vector<ll> costs(n+1);
    vector<ll> sorted_costs(n+1);

    for (ll i = 1; i <= n; ++i) {
        cin >> costs[i];
        sorted_costs[i] = costs[i];
        costs[i] += costs[i-1];
    }

    sort(sorted_costs.begin(), sorted_costs.end());

    for (ll i = 1; i <= n; ++i)
        sorted_costs[i] += sorted_costs[i-1];

    ll m;

    cin >> m;

    while (m--) {
        ll oper, l, r;
        cin >> oper >> l >> r;
        if (oper == 1)
            cout << costs[r] - costs[l-1] << el;
        else
            cout << sorted_costs[r] - sorted_costs[l-1] << el;
    }
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
