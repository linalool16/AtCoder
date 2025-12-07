# include <iostream>
# include <vector>

using namespace std;
using ll = long long;

vector<vector<int> > g;
vector<bool> visited;

void dfs(int c) {
    visited[c] = true;
    for(auto d : g[c]) if(!visited[d]) dfs(d);
}

int main(){
    int n, m; cin >> n >> m;
    g.resize(n);

    for(int i=0; i<m; ++i) {
        int u, v;
        cin >> u >> v;
        u--; v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    visited.resize(n);
    int ans = 0;
    for(int i=0; i<n; ++i) {
        if(!visited[i]) {
            ans++;
            dfs(i);
        }
    }

    cout << m - n + ans << endl;

    return 0;
}  