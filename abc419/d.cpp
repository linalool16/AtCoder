# include <iostream>
# include <vector>
# include <tuple>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int n, m; cin >> n >> m;
    string s, t; cin >> s >> t;
    vector<int> v(n+1,0);
    for(int i=0; i<m; ++i) {
        int l, r; cin >> l >> r;
        v[l-1]++;
        v[r]--;
    }
    vector<int> u(n,0);
    u[0] = v[0];
    for(int i=1; i<n; ++i) u[i] = u[i-1] + v[i];
    for(int i=0; i<n; ++i) {
        if(u[i]%2) cout << t[i];
        else cout << s[i];
    }
    cout << endl;

    return 0;
}