#include <bits/stdc++.h>
using namespace std;
#define ll long long

// Fenwick Tree
ll n;
vector<ll> bit;

void update(ll i,ll val)
{
    while(i<=n)
    {
        bit[i]+=val;
        i+=(i&-i);
    }
}

ll query(ll i)
{
    ll sum=0;
    while(i>0)
    {
        sum+=bit[i];
        i-=(i&-i);
    }
    return sum;
}

void build(ll sz)
{
    n=sz;
    bit.assign(n+1,0);
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);

    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }

    // Coordinate Compression
    set<ll> s;

    for(ll i=0;i<n;i++)
    {
        s.insert(a[i]);
    }

    map<ll,ll> mp;
    ll i=1;

    for(auto x:s)
    {
        mp[x]=i;
        i++;
    }

    for(ll i=0;i<n;i++)
    {
        a[i]=mp[a[i]];
    }

    // Fenwick Tree
    build(i);

    ll low=0,high=0;
    ll ans=0;

    while(high<n)
    {
        ll x=(high-low)-query(a[high]);
        update(a[high],1);
        ans+=x;

        if((high-low+1)==k)
        {
            cout<<ans<<" ";

            ll y=query(a[low]-1);
            ans-=y;

            update(a[low],-1);
            low++;
        }

        high++;
    }

    cout<<endl;
}

int main()
{
    solve();
}