# include <iostream>
# include <vector>
# include <algorithm>
# include <queue>

using namespace std;
using ll = long long;

vector<vector<int> > G;
vector<bool> skill;

void dfs(int v) {
    skill[v] = true;
    for(auto vv:G[v]) {
        if(!skill[vv]) dfs(vv);
    }
}

int main(){
    int n; cin >> n;
    G.resize(n+1);
    for(int i=1; i<=n; ++i) {
        int a, b;
        cin >> a >> b;
        G[a].push_back(i);
        G[b].push_back(i);
    }
    skill.resize(n+1);
    skill[0] = true;

    dfs(0);

    int ans = 0;
    for(int i=0; i<n+1; ++i) ans += skill[i];
    cout << ans-1 << endl;

    return 0;
}