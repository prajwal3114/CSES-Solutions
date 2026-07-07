#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll mod = 1000000007;

int main() {
    ll n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
        cin >> a[i];

    vector<vector<ll>> dp(n, vector<ll>(m + 1, 0));

    for (ll i = n - 1; i >= 0; i--) {
        if (a[i] == 0) {
            for (ll j = 1; j <= m; j++) {
                if (i == n - 1) {
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = dp[i + 1][j];
                    if (j - 1 >= 1)
                        dp[i][j] = (dp[i][j] + dp[i + 1][j - 1]) % mod;
                    if (j + 1 <= m)
                        dp[i][j] = (dp[i][j] + dp[i + 1][j + 1]) % mod;
                }
            }
        } else {
            ll j = a[i];
            if (i == n - 1) {
                dp[i][j] = 1;
            } else {
                dp[i][j] = dp[i + 1][j];
                if (j - 1 >= 1)
                    dp[i][j] = (dp[i][j] + dp[i + 1][j - 1]) % mod;
                if (j + 1 <= m)
                    dp[i][j] = (dp[i][j] + dp[i + 1][j + 1]) % mod;
            }
        }
    }

    ll ans = 0;
    if (a[0] == 0) {
        for (ll i = 1; i <= m; i++)
            ans = (ans + dp[0][i]) % mod;
    } else {
        ans = dp[0][a[0]];
    }

    cout << ans << endl;
}