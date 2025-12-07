# include <iostream>
# include <vector>
# include <set>

using namespace std;
using ll = long long;

int main(){
    int n, m; cin >> n >> m;
    vector<int> K(m);
    vector<set<int> > A(m);
    vector<vector<int> > nigate(n);
    int B;
    for(int i=0; i<m; ++i) {
        cin >> K[i];
        for(int j=0; j<K[i]; ++j) {
            int ak; cin >> ak; ak--;
            A[i].insert(ak);
            nigate[ak].push_back(i);
        }
    }

    int food = 0;
    for(int i=0; i<n; ++i) {
        cin >> B; B--;
        for(auto x : nigate[B]) {
            K[x]--;
            if(K[x]==0) food++;
        }
        cout << food << endl;
    }

    return 0;
}