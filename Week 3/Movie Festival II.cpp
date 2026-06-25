#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k; cin >> n >> k;
    vector<pair<int, int>> m(n);
    for (int i = 0; i < n; i++) cin >> m[i].second >> m[i].first; // sort by end time first
    sort(m.begin(), m.end());
    multiset<int> t;
    for (int i = 0; i < k; i++) t.insert(0);
    int ans = 0;
    for (int i = 0; i < n; i++) {
        auto it = t.upper_bound(m[i].second);
        if (it != t.begin()) { t.erase(--it); t.insert(m[i].first); ans++; }
    }
    cout << ans;
}