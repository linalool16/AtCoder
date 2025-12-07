# include <iostream>
# include <string>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

int N, M;
vector<bool> visited;
vector<vector<int> > G;

void dfs(int leaf) {
    visited[leaf] = true;
    for(auto next_leaf : G[leaf]) {
        if(!visited[next_leaf]) dfs(next_leaf);
    }
}

int main(){
    cin >> N >> M;

    G.assign(N, vector<int>());
    vector<int> degree(N, 0);
    for(int i=0; i<M; ++i) {
        int a, b; cin >> a >> b; a--; b--;
        G[a].push_back(b);
        G[b].push_back(a);
        degree[a]++; degree[b]++;
    }

    for(int i=0; i<N; ++i) {
        if(degree[i] != 2) {
            cout << "No" << endl;
            return 0;
        }
    }

    visited.assign(N, false);
    dfs(0);

    for(int i=0; i<N; ++i) {
        if(!visited[i]) {
            cout << "No" << endl;
            return 0;
        }
    }

    cout << "Yes" << endl;
    return 0;
}