#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1000000007;
const int N = 1000000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<vector<ll>> dp(N + 1, vector<ll>(2));

    dp[1][0] = 1;
    dp[1][1] = 1;

    for (int i = 2; i <= N; i++) {
        dp[i][0] = (4LL * dp[i - 1][0] + dp[i - 1][1]) % mod;
        dp[i][1] = (dp[i - 1][0] + 2LL * dp[i - 1][1]) % mod;
    }

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        cout << (dp[n][0] + dp[n][1]) % mod << '\n';
    }

    return 0;
}