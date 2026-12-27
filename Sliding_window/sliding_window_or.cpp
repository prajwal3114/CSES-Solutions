#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll x,a,b,c;
    cin>>x>>a>>b>>c;

    ll ans=0,cur=x,prev=x,rem=0;
    ll bits[30]={0};

    for(ll i=0;i<n;i++)
    {
        ll next=cur;

        if(i>0)
        {
            next=(a*cur+b)%c;
            cur=next;
        }

        ll z=next;

        while(z)
        {
            ll bit=__builtin_ctzll(z);
            bits[bit]++;
            rem|=(1LL<<bit);
            z&=(z-1);
        }

        if(i>=k-1)
        {
            ans^=rem;

            z=prev;

            while(z)
            {
                ll bit=__builtin_ctzll(z);
                bits[bit]--;

                if(bits[bit]==0)
                    rem&=~(1LL<<bit);

                z&=(z-1);
            }

            prev=(a*prev+b)%c;
        }
    }

    cout<<ans<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}