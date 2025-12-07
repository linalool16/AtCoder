# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    int N, M; cin >> N >> M;
    vector<ll> C(N), K(M);
    vector<vector<int> > A(M);
    for(auto& x : C) cin >> x;
    for(int i=0; i<M; ++i) {
        cin >> K[i];
        A[i].resize(K[i]);
        for(auto& x : A[i]) cin >> x;
    }

    vector<vector<int> > B(N);
    for(int i=0; i<M; ++i) {
        for(int j=0; j<K[i]; ++j) {
            B[A[i][j]-1].push_back(i);
        }
    }

    ll ans = 1e18;

    for(ll s=0; s<pow(3, N); ++s) {
        vector<int> visited(M, 0);
        ll cost = 0;

        ll div = s;
        for(int t=0; t<N; ++t) {
            int mod = div%3;
            div /= 3;
            for(int i=0; i<B[t].size(); ++i) visited[B[t][i]] += mod;
            cost += C[t] * mod;
        }

        bool ok = true;
        for(int j=0; j<M; ++j) if(visited[j]<2) ok = false;
        if(ok) ans = min(ans, cost);
    }

    cout << ans << endl;

    return 0;
}

