# include <iostream>
# include <string>
# include <vector>
# include <queue>

using namespace std;
using Graph = vector<vector<int>>;
using ll = long long;
using pii = pair<int, int>;

int N, M;
Graph G;

void dfs(int v, vector<bool> &seen) {
    seen[v] = true;
    for(auto v2 : G[v]) {
        if(seen[v2]) continue;
        dfs(v2, seen);
    }
}

int main() {
    cin >> N >> M;
    G.assign(N, vector<int>());
    for(int i=0; i<M; ++i) {
        int A, B; cin >> A >> B;
        A--; B--;
        G[A].push_back(B);
    }

    int res = -1;
    for(int v=0; v<N; ++v) {
        vector<bool> seen(N, false);
        dfs(v, seen);

        bool ok = true;
        for(int i=0; i<N; ++i) if(!seen[i]) ok = false;
        if(ok) {
            res = v+1;
            break;
        }
    }

    cout << res << endl;

    return 0;
}