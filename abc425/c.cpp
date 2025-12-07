# include <iostream>
# include <vector>
# include <algorithm>
# include <queue>

using namespace std;
using ll = long long;

int main(){
    int n, q; cin >> n >> q;
    vector<ll> a(2*n+1);
    a[0]=0;
    for(int i=1; i<=n; ++i) cin >> a[i];
    for(int i=1; i<n; ++i) a[i+1] += a[i];
    for(int i=n+1; i<=2*n; ++i) a[i] = a[i-n]+a[n];

    int rotate=0;
    for(int i=0; i<q; ++i) {
        int t; cin >> t;
        if(t==1) {
            int c; cin >> c;
            rotate += c;
            rotate %= n;
        } else if(t==2) {
            int l, r; cin >> l >> r;
            cout << a[r+rotate]-a[l+rotate-1] << endl;
        }
    }

    return 0;
}