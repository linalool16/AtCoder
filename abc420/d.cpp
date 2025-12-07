# include <iostream>
# include <vector>
# include <tuple>
# include <algorithm>
# include <queue>

using namespace std;
using ll = long long;

int main(){
    int h, w; cin >> h >> w;
    vector<string> a(h);
    for(int i=0; i<h; ++i) cin >> a[i];

    int sx, sy, gx, gy;
    for(int i=0; i<h; ++i) {
        for(int j=0; j<w; ++j) {
            if(a[i][j]=='S') {
                sx = i;
                sy = j;
            }
            if(a[i][j]=='G') {
                gx = i;
                gy = j;
            }
        }
    }

    const int INF = 1e9;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    // H×W×2(x=0or1)の最短距離　初期値INF
    vector<vector<vector<int> > > d(2, vector<vector<int> >(h, vector<int>(w, INF)));

    deque<tuple<int, int, int> > q;
    q.emplace_back(0, sx, sy);
    d[0][sx][sy]=0;

    while(!q.empty()) {
        auto [c, x, y] = q.front();
        q.pop_front();
        for(int k=0; k<4; ++k) {
            int xx = x + dx[k];
            int yy = y + dy[k];
            if(!(0<=xx && 0<=yy && xx<h && yy<w)) continue;
            if(a[xx][yy] == '#') continue;
            if(c==0 && a[xx][yy]=='x') continue;
            if(c==1 && a[xx][yy]=='o') continue;
            int cc = c ^ (a[xx][yy] == '?');
            if(d[cc][xx][yy] != INF) continue;
            q.emplace_back(cc, xx, yy);
            d[cc][xx][yy] = d[c][x][y] + 1;
        }
    }

    int ans = min(d[0][gx][gy], d[1][gx][gy]);
    if(ans == INF) cout << -1 << endl;
    else cout << ans << endl;

    return 0;
}