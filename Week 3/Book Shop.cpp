#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x; cin >> n >> x;
    vector<int> pr(n), pg(n), dp(x + 1, 0);
    for (int &i : pr) cin >> i;
    for (int &i : pg) cin >> i;
    for (int i = 0; i < n; i++) 
        for (int j = x; j >= pr[i]; j--) 
            dp[j] = max(dp[j], dp[j - pr[i]] + pg[i]);
    cout << dp[x];
}