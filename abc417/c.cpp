# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <map>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<int> a(n);
    map<int, ll> mp;
    for(int i=0; i<n; ++i) {
        cin >> a[i];
        mp[a[i]+i+1]++;
    }
    ll ans = 0;
    for(int j=0; j<n; ++j) {
        auto it = mp.find(j+1-a[j]);
        if(it != mp.end()) ans += mp.at(j+1-a[j]);
    }
    cout << ans << endl;

    return 0;
}