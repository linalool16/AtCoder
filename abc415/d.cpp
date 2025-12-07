# include <iostream>
# include <vector>
# include <tuple>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    ll n;
    int m; cin >> n >> m;
    vector<tuple<ll, ll, ll> > s;
    for(int i=0; i<m; ++i) {
        ll a, b; cin >> a >> b;
        ll d = a-b;
        s.emplace_back(d, a, b);
    }
    
    sort(s.begin(), s.end());
    ll ans = 0;
    for(auto [d, a, b] : s) {
        if(a>n) continue;
        ll x = (n-a) / d + 1;
        ans += x;
        n -= x*d;
    }
    cout << ans << endl;
    return 0;
}