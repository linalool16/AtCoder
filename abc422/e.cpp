# include <iostream>
# include <vector>
# include <algorithm>
# include <utility>

using namespace std;
using ll = long long;
const ll INF = 1e18;

int main(){
    int n, m; cin >> n >> m;

    vector<vector<pair<int, int>> > s(n);
    for(int i=0; i<m; ++i) {
        int a, b, c; cin >> a >> b >> c; a--; b--; c--;
        s[a].push_back({b, c});
        s[b].push_back({a, c});
    }
    int k, t;
    vector<int> d(k);
    for(int i=0; i<k; ++i) {
        cin >> d[i];
        d[i]--;
    }

    int Q; cin >> Q;
    for(int q=0; q<Q; ++q) {
        int que; cin >> que;
        if(que==1) {
            int x, y, t; x >> y >> t;
            s[x].push_back({y, t});
            s[y].push_back({x, t});
        } else if(que==2) {
            

        } else if(que==3) {

        }

    }


    return 0;
}