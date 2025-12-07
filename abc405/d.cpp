# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>
# include <queue>

using namespace std;
using ll = long long;

const int dy[4] = {-1,1,0,0}, dx[4] = {0,0,-1,1};
const char way[4] = {'v','^','>','<'};

int H, W;

bool inBounds(int y, int x) {
    return 0<=y && y<H && 0<=x && x<W;
}

int main(){
    cin >> H >> W;
    vector<string> S(H);

    for(auto& s:S) cin >> s;

    queue<pair<int, int>> q;

    for(int i=0; i<H; i++) {
        for(int j=0; j<W; j++) {
            if(S[i][j] == 'E') q.emplace(i, j);
        }
    }

    while(!q.empty()) {
        auto [y, x] = q.front();
        q.pop();

        for(int dir=0; dir<4; dir++) {
            int ny = y + dy[dir];
            int nx = x + dx[dir];

            if(!inBounds(ny, nx)) continue;
            if(S[ny][nx] != '.') continue;
            S[ny][nx] = way[dir];
            q.emplace(ny, nx);
        }
    }

    for(auto& s : S) cout << s << endl;

    return 0;
}

