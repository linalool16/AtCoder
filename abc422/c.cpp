# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

ll minn(ll x, ll y, ll z) {
    return min(x, min(y, z));
}

int main(){
    int T; cin >> T;
    for(int t=0; t<T; ++t) {
        ll a, b, c;
        cin >> a >> b >> c;
        ll ans = minn(a, b, c);
        ll aa=a-ans, bb=b-ans, cc=c-ans;
        if(aa==0 || cc==0) cout << ans << endl;
        else {
            ans += minn((aa+cc)/3, aa , cc);
            cout << ans << endl;
        }
    }

    return 0;
}