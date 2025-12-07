# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int n, m; cin >> n >> m;
    vector<ll> x(n), d(n-1);
    for(int i=0; i<n; ++i) cin >> x[i];
    sort(x.begin(), x.end());
    for(int i=0; i<n-1; ++i) d[i] = x[i+1] - x[i];
    sort(d.begin(), d.end());

    ll ans = 0;
    for(int i=0; i<n-m; ++i) ans += d[i];

    cout << ans << endl;

    return 0;
}

