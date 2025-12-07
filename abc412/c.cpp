# include <iostream>
# include <string>
# include <algorithm>
# include <queue>
# include <deque>

using namespace std;
using ll = long long;

int main(){
    int T;
    cin >> T;

    for(int t = 0; t < T; ++t) {
        int N;
        cin >> N;
        vector<int> S(N);
        for(int i=0; i<N; ++i) cin >> S[i];
        if(N>2) {
            sort(S.begin()+1, S.end()-1);
            for(int i=1; i<N; ++i) {
                if(S[i] > S[N-1]) {
                    S[i] = S[N-1];
                    N = i+1;
                    break;
                }
            }
        }

        int ans = 1, left, right;
        bool flag = true;
        for(left = 0; left < N-1; ) {
            right = left;
            while(S[left] * 2 >= S[right+1] && right+1<N) ++right;
            if(left == right) {
                flag = false; break;
            } else {
                ans++;
                left = right;
            }
        }
        if(!flag) cout << -1 << endl;
        else cout << ans << endl;
    }
    return 0;
}