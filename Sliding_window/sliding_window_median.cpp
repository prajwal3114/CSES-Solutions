#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }

    multiset<ll> x,y;
    ll one=(k+1)/2;

    for(ll i=0;i<n;i++)
    {
        x.insert(a[i]);

        if(x.size()>one)
        {
            auto it=prev(x.end());
            y.insert(*it);
            x.erase(it);
        }

        if(y.size()>0 && *x.rbegin()>*y.begin())
        {
            ll p=*x.rbegin();
            ll q=*y.begin();
            x.erase(prev(x.end()));
            y.erase(y.begin());
            x.insert(q);
            y.insert(p);
        }

        if(i>=k-1)
        {
            cout<<*x.rbegin()<<" ";

            ll val=a[i-k+1];

            if(x.find(val)!=x.end())
            {
                x.erase(x.find(val));
            }
            else
            {
                y.erase(y.find(val));
            }
        }
    }
    cout<<endl;
}

int main()
{
    solve();
}