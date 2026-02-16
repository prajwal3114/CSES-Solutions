#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
 
typedef long long ll;
 
// ordered multiset (supports duplicates using pair)
typedef tree<pair<ll,int>, null_type, less<pair<ll,int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n, q;
    cin >> n >> q;
 
    vector<ll> p(n);
    ordered_set s;
 
    for (int i = 0; i < n; i++) {
        cin >> p[i];
        s.insert({p[i], i});
    }
 
    while (q--) {
        char type;
        cin >> type;
        if (type == '!') {
            int k;
            ll x;
            cin >> k >> x;
            k--;
 
            s.erase({p[k], k});
            p[k] = x;
            s.insert({p[k], k});
        } 
        else {
            ll a, b;
            cin >> a >> b;
 
            // count of elements <= b minus count of elements < a
            int ans = s.order_of_key({b + 1, 0}) - s.order_of_key({a, 0});
            cout << ans << '\n';
        }
    }
}