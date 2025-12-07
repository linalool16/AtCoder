# include <iostream>
# include <vector>
# include <set>

using namespace std;
using ll = long long;

int main(){
    int N, M, Q; cin >> N >> M >> Q;
    vector<set<int>> can_view(N);
    vector<bool> can_view_all(N, false);
    int q, x, y;
    for(int t=0; t<Q; ++t) {
        cin >> q;
        if(q==1) {
            cin >> x >> y; x--; y--;
            can_view[x].insert(y);
        } else if(q==2) {
            cin >> x; x--;
            can_view_all[x] = true;
        } else if(q==3) {
            cin >> x >> y; x--; y--;
            if(can_view_all[x] || can_view[x].contains(y)) cout << "Yes" << endl;
            else cout << "No" << endl;
        }
    } 

    return 0;
}