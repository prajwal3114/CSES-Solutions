#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    ll n;
    cin>>n;

    ll x=n*(n+1)/2;

    if(x%2==1)
    {
        cout<<0<<endl;
        return;
    }

    ll target=x/2;
    ll mod=1000000007;

    vector<ll> dp(target+1,0);
    dp[0]=1;

    for(ll i=1;i<n;i++)
    {
        for(ll j=target;j>=i;j--)
        {
            dp[j]=(dp[j]+dp[j-i])%mod;
        }
    }

    cout<<dp[target]<<endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}