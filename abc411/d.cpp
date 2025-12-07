#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;

int main() {
    int n, m; cin >> n >> m;
    vector<vector<bool> > g(n, vector<bool>(n));
    for(int i=0; i<m; ++i) {
        int u, v; cin >> u >> v;
        u--; v--;
        g[u][v] = true;
        g[v][u] = true;
    }

    vector<int> a(n);  
    for(int i=0; i<n; ++i) a[i] = i;
    do {
        //～～
	} while (next_permutation(a.begin(), a.end()));
    return 0;
}