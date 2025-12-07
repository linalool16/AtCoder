# include <iostream>
# include <vector>
# include <string>

using namespace std;

int N, M;
vector<vector<int> > G;
int ans = 0;

void dfs(int v, vector<bool> &visited, int cnt) {
    visited[v] = true;
    if(cnt == N) ans++;
    else for(auto u : G[v]) if(!visited[u]) dfs(u, visited, cnt+1);
    visited[v] = false;
}

int main() {
    cin >> N >> M;
    G.assign(N, vector<int>());
    for(int i=0; i<M; ++i) {
        int a, b; cin >> a >> b;
        a--; b--;
        G[a].push_back(b);
        G[b].push_back(a);
    }

    vector<bool> visited(N, false);
    dfs(0, visited, 1);
    cout << ans << endl;

    return 0;
}