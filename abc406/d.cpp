#include <iostream>
#include <vector>
#include <bitset>
#include <algorithm>
#include <set>
using namespace std;

using ll = long long;
using pii = pair<int, int>;

int main() {
    int H, W, N;
    cin >> H >> W >> N;

    vector<vector<int> > A(H+1), B(W+1);
    vector<bool> ux(H+1), uy(W+1), used(N);

    for (int i = 0; i < N; ++i) {
        int x, y;
        cin >> x >> y;
        A[x].push_back(i);
        B[y].push_back(i);
    }

    int q;
    cin >> q;
    for(int i=0; i<q; ++i) {
        int s, t; cin >> s >> t;
        if(s==1) {
            if(ux[t]) cout << '0' << endl;
            else {
                int ans = 0;
                for(auto e : A[t]) {
                    if(!used[e]) {
                        used[e] = true;
                        ans++;
                    }
                }
                ux[t] = true;
                cout << ans << endl;
            }
        } else if(s==2) {
            if(uy[t]) cout << '0' << endl;
            else {
                int ans = 0;
                for(auto e : B[t]) {
                    if(!used[e]) {
                        used[e] = true;
                        ans++;
                    }
                }
                uy[t] = true;
                cout << ans << endl;
            }

        }

    }


    return 0;
}