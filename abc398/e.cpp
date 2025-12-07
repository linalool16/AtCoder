# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;
const ll INF = 1e18;

int main(){
    int h, w; cin >> h >> w;
    vector<vector<int> > s(h, vector<int>(w));
    vector<int> p(h+w-1);
    for(int i=0; i<h; ++i) for(auto& x : s[i]) cin >> x;
    for(auto& x : p) cin >> x;

    vector<vector<ll> > dp(h, vector<ll>(w, INF));
    dp[h-1][w-1] = 0;
    for(int i=h-1; i>=0; --i) {
        for(int j=w-1; j>=0; --j) {
            if (i+1<h) dp[i][j] = dp[i+1][j];
            if (j+1<w) dp[i][j] = min(dp[i][j], dp[i][j+1]);
            dp[i][j] += p[i+j] - s[i][j];
            dp[i][j] = max(dp[i][j], 0LL);
        }
    }
    cout << dp[0][0] << endl;
    return 0;
}