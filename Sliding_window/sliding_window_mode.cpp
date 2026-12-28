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
    map<ll,ll> mp;
    map<ll,set<ll>> s;
    ll low=0,high=0;
    while(high<n)
    {
        if(mp.find(a[high])==mp.end())
        {
            mp[a[high]]=1;
            s[1].insert(a[high]);
        }
        else{
            ll x=mp[a[high]];
            s[x].erase(a[high]);
            if(s[x].empty()) s.erase(x);

            mp[a[high]]++;
            s[x+1].insert(a[high]);
        }
        if((high-low+1)==k)
        {
            ll x=s.rbegin()->first;
            cout<<(*s[x].begin())<<" ";
            ll y=mp[a[low]];
            mp[a[low]]--;
            if(mp[a[low]]==0)
            {
                mp.erase(a[low]);
                s[1].erase(a[low]);
                if(s[1].size()==0)
                {
                    s.erase(1);
                }
            }
            else{
                s[y].erase(a[low]);
                if(s[y].empty()) s.erase(y);
                s[y-1].insert(a[low]);
            }
            low++;
        }
        high++;
        
    }
    cout<<endl;
}



int main() {
	// your code goes here
    solve();
}
