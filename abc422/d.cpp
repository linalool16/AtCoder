# include <iostream>
# include <vector>
# include <tuple>
# include <algorithm>
# include <queue>

using namespace std;
using ll = long long;

int main(){
    int n, k;
    cin >> n >> k;
    int d = 1<<n;
    vector<int> ans{k};
    for(int i=0; i<n; ++i) {
        vector<int> nxt;
        for(int a : ans) {
            nxt.push_back(a/2);
            nxt.push_back(a-a/2);
        }
        ans = nxt;
    }

    int len = d;
    int u=0;
    for(int i=0; i<n; ++i) {
        u = max(u, ans[len-1]-ans[0]);
        len /= 2;
    }

    cout << u << endl;
    for(int i=0; i<d; ++i) {
        cout << ans[i];
        if(i==d-1) cout << endl;
        else cout << ' ';
    }

    return 0;
}