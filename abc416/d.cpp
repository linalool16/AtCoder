# include <iostream>
# include <vector>
# include <tuple>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int T; cin >> T;
    for(int t=0; t<T; ++t) {
        int n, m; cin >> n >> m;
        vector<int> a(n), b(n);
        for(auto& x:a) cin >> x;
        sort(a.rbegin(), a.rend());
        for(auto& x:b) cin >> x;
        sort(b.begin(), b.end());

        int c=0, idx=0;
        for(int v=0; v<n; ++v) {
            while(idx<n && a[v]+b[idx]<m) idx++;
            if(idx>=n) break;
            c++;
            idx++;
        }
        ll ans = 0;
        for(auto x : a) ans += x;
        for(auto x : b) ans += x;
        ans -= 1LL*m*c;
        cout << ans << endl;
    }
    return 0;
}