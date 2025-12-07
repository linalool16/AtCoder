# include <iostream>
# include <vector>
# include <utility>
# include <queue>
# include <tuple>

using namespace std;
using ll = long long;
const ll INF=1e18;

int main(){
    int n; cin >> n;
    vector<ll> a(n), b(n), x(n);
    for(int i=0; i<n-1; ++i) {
        cin >> a[i] >> b[i] >> x[i];
        x[i]--;
    }

    vector<vector<pair<ll, ll> > > g(n);
    // g[i] 接続しているノードのlist
    // pair<next_node, cost>
    for(ll i=0; i<n-1; ++i) {
        g[i].push_back({i+1, a[i]});
        g[i].push_back({x[i], b[i]});
    }

    vector<ll> dist(n, INF);
    dist[0] = 0;
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> que;
    // 確定していない頂点のうち最小コストの頂点を探索するのでpriority_queue
    // 要素の型, 内部実装のコンテナクラス, 優先順位
    que.push({dist[0], 0});

    while(!que.empty()) {
        int d;
        ll v;
        tie(d, v) = que.top();
        que.pop();
        if(d > dist[v]) continue;
        for(auto nv : g[v]) {
            ll cost = nv.second;
            int nd = nv.first;
            if(dist[nd] > cost + dist[v]) {
                dist[nd] = cost + dist[v];
                que.push({dist[nd], nd});
            }
        }
    }

    cout << dist[n-1] << endl;


    return 0;
}  