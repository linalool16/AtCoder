# include <iostream>
# include <vector>

using namespace std;
using ll = long long;

int main(){
    int n, Q; cin >> n >> Q;
    vector<int> os(n, 1);
    int min_os=0;
    for(int q=0; q<Q; ++q) {
        int x, y; cin >> x >> y; x--; y--;
        ll cnt = 0;
        if(min_os<=x) {
            for(int i=min_os; i<=x; ++i) {
                cnt += os[i];
                os[y] += os[i];
                os[i] = 0;
           }
           min_os = x;
        }
        cout << cnt << endl;
    }
    return 0;
}