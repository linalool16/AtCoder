# include <iostream>
# include <vector>

using namespace std;
using ll = long long;
struct Edge {
    int to;
    int weight;

    //メンバ初期化リストを使ったコンストラクタで、to と weight を一気に初期化
    Edge(int t, int w) : to(t), weight(w) {}
};
using Graph = vector<vector<Edge> >;
Graph G;
vector<bool> visited;

void dfs(int v) {
    if(G.to[v] == n) {
        
    }
    visited[v] = true;
}

int main() {
    int n, m; cin >> n >> m;
    G.resize(m);
    visited.resize(n);
    for(int i=0; i<m; ++i) {
        int a, b, w;
        cin >> a >> b >> w;
        G[a].push_back(Edge(b, w));
    }



    return 0;
}