# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    int T; cin >> T;
    for(int t=0; t<T; ++t) {
        int n;
        string s;
        cin >> n >> s;
        s = "0" + s;
        vector<bool> ok(1<<n, false);
        ok[0] = true;
        for(int i=0; i<(1<<n); ++i) {
            if(!ok[i]) continue;
            for(int j=0; j<n; ++j) {
                if(i&(1<<j)) continue;
                int next = (i|(1<<j));
                if(s[next]=='0') ok[next] = true;
            }
        }
        if(ok[(1<<n)-1]) cout << "Yes" << endl;
        else cout << "No" << endl;
    }
    return 0;
}