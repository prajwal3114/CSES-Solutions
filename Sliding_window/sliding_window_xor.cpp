#include <bits/stdc++.h>
using namespace std;
#define ll long long 

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll x,a,b,c;
    cin>>x>>a>>b>>c;
    ll high=0,low=0,ans=0,sum=0;
    ll prev=x,cur=-1;
    while(high<n)
    {
        ll next=0;
        if(high==0)
        {
            next=x;
            cur=x;
        }
        else{
            next=(a*cur+b)%c;
            cur=next;
        }
        
        
        sum^=next;
        if((high-low+1)==k)
        {
            ans^=sum;
            sum^=prev;
            
            prev=(a*prev+b)%c;
            low++;
        }
        high++;
        
        
    }
    cout<<ans<<endl;
    
}


int main() {
	// your code goes here
    solve();
}
