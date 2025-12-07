# include <iostream>
# include <vector>
# include <algorithm>
# include <map>

using namespace std;
using ll = long long;

int main(){
    int n, Q; cin >> n >> Q;
    vector<int> a(n);
    ll max = 0;
    map<int, ll> mp;
    for(int i=0; i<n; ++i) {
        cin >> a[i];
        max += a[i];
        mp[a[i]+1]++;
    }
    for(int q=0; q<Q; ++q) {
        int b; cin >> b;
        if(max<b) {
            cout << "-1" << endl;
            continue;
        }
        ll ans = 0;
        for(auto itr=mp.begin(); itr!=mp.end(); ++itr) {
            ans += 
        }
        for(int i=0; i<n; ++i) {
            if(a[i] < b) ans += a[i];
            else ans += b-1;
        }
        if(ans >= max) cout << "-1" << endl;
        else cout << ans+1 << endl;
    }
    return 0;
}