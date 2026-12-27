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
    ll low=0,high=0;
    map<ll,ll> mp;
    while(high<n)
    {
        mp[a[high]]++;
        if((high-low+1)==k)
        {
            cout<<mp.size()<<" ";
            mp[a[low]]--;
            
            if(mp[a[low]]==0)
            {
                mp.erase(a[low]);
            }
            low++;
        }
        high++;
        
    }
    cout<<endl;
}


int main() {
	// your code goes here
    solve()
;}
