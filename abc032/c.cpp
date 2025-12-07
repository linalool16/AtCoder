# include <iostream>
# include <vector>

using namespace std;
using ll = long long;
#define rep(i, n) for(int i=0; i<(int)(n); i++)

int main(){
    int N, K; cin >> N >> K;
    vector<int> S(N);
    for(auto& s : S) cin >> s;

    rep(i, N) {
        if(S[i] == 0) {
            cout << N << endl;
            return 0;
        }
    }

    int ans = 0, right = 0;
    ll mul = 1;
    for (int left = 0; left < N; ++left) {
        while (right < N && mul * S[right] <= K) {
            mul *= S[right];
            ++right;
        }
        ans = max(ans, right-left);
        if(left == right) ++right;
        else mul /= S[left];
    }

    cout << ans << endl;
    return 0;
}