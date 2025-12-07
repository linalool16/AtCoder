# include <iostream>
# include <utility>
# include <vector>
# include <algorithm>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    int T;
    cin >> T;
    for(int t=0; t<T; ++t) {
        int N; cin >> N;
        vector<pair<unsigned long long, int> > A(N);
        for(int i=0; i<N; ++i) {
            ll x; cin >> x;
            if(x>0) A[i] = {x , 1};
            else A[i] = {x*(-1), -1};
        }
        sort(A.begin(), A.end());

        bool all_same = true;
        for(int i=0; i<N-1; ++i) {
            if(A[i].first != A[i+1].first) {
                all_same = false;
                break;
            }
        }

        bool flag = true;
        if(all_same) {
            int plus=0, minus=0;
            for(int i=0; i<N; ++i) {
                if(A[i].second == 1) plus++;
                else minus++;
            }
            if(N%2 == 0 && plus != minus && plus != N && minus != N) flag = false;
            if(N%2 == 1 && abs(plus - minus) != 1 && plus != N && minus != N) flag = false;
        } else {
            for(int i=0; i<N-2; ++i) {
                if(A[i].second * A[i+2].second != 1) {
                    flag = false;
                    break;
                }
                if(A[i].first * A[i+2].first != A[i+1].first * A[i+1].first) {
                    flag = false;
                    break;
                }
            }
        }
        if(flag) cout << "Yes" << endl;
        else cout << "No" << endl;
    }
    return 0;
}

