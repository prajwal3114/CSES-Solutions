#include <bits/stdc++.h>
using namespace std;
#define ll long long 

void solve()
{
    ll n;
    cin>>n;
    vector<ll> a(n);
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    ll ans=0;
    ll low=0,high=0;
    map<ll,ll> mp;
    while(high<n)
    {
        mp[a[high]]++;
        while(mp[a[high]]>1)
        {
            mp[a[low]]--;
            low++;
        }
        ll dis=high-low;
        ans+=high-low+1;
        high++;
    }
    cout<<ans<<endl;
}

int main()
{
    ll t;
    t=1;
    while(t--)
    {
        solve();
    }
}