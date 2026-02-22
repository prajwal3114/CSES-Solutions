#include <bits/stdc++.h>
using namespace std;
#define ll long long
 
vector<pair<ll,ll>> seg;
 
void init(ll n)
{
    seg.assign(4*n,{0,0});
}
 
pair<ll,ll> merge(pair<ll,ll> a, pair<ll,ll> b)
{
    pair<ll,ll> res;
    res.first = a.first + b.first;
    res.second = max(a.second, a.first + b.second);
    return res;
}
 
pair<ll,ll> build(ll idx,ll l,ll r,vector<ll> &a)
{
    if(l==r)
    {
        seg[idx].first = a[l];
        seg[idx].second = max(0LL, a[l]);
        return seg[idx];
    }
    ll mid=(l+r)/2;
    seg[idx] = merge(build(2*idx+1,l,mid,a), build(2*idx+2,mid+1,r,a));
    return seg[idx];
}
 
pair<ll,ll> update(ll idx,ll point,ll l,ll r,vector<ll> &a)
{
    if(l==r)
    {
        seg[idx].first = a[l];
        seg[idx].second = max(0LL, a[l]);
        return seg[idx];
    }
    ll mid=(l+r)/2;
    if(point<=mid)
    {
        update(2*idx+1,point,l,mid,a);
    }
    else{
        update(2*idx+2,point,mid+1,r,a);
    }
    seg[idx] = merge(seg[2*idx+1], seg[2*idx+2]);
    return seg[idx];
}
 
pair<ll,ll> getval(ll idx,ll l,ll r,ll ql,ll qr)
{
    if(r<ql || l>qr)
    {
        return {0,0};
    }
    if(l>=ql && r<=qr)
    {
        return seg[idx];
    }
    ll mid=(l+r)/2;
    return merge(getval(2*idx+1,l,mid,ql,qr), getval(2*idx+2,mid+1,r,ql,qr));
}
 
void solve()
{
    ll n,q;
    cin>>n>>q;
    vector<ll> a(n);
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    init(n);
    build(0,0,n-1,a);
    while(q--)
    {
        ll x;
        cin>>x;
        if(x==1)
        {
            ll pos,val;
            cin>>pos>>val;
            pos--;
            a[pos]=val;
            update(0,pos,0,n-1,a);
        }
        else{
            ll pos1,pos2;
            cin>>pos1>>pos2;
            pos1--; pos2--;
            cout<<getval(0,0,n-1,pos1,pos2).second<<"\n";
        }
    }
}
 
int main() {
    ll t=1;
    while(t--)
    {
        solve();
    }
}