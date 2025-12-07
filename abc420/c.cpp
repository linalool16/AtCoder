# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int n, Q; cin >> n >> Q;
    vector<int> a(n), b(n);
    for(int i=0; i<n; ++i) cin >> a[i];
    for(int i=0; i<n; ++i) cin >> b[i];

    ll sum=0;
    for(int i=0; i<n; ++i) sum += min(a[i], b[i]);
    for(int q=0; q<Q; ++q) {
        char c;
        int x, v;
        cin >> c >> x >> v;
        x--;
        sum -= min(a[x], b[x]);
        if(c=='A') a[x] = v;
        else if(c=='B') b[x] = v;
        sum += min(a[x], b[x]);
        cout << sum << endl;
    }

    return 0;
}