# include <iostream>
# include <vector>

using namespace std;
using ll = long long;
#define rep(i, n) for(int i=0; i<(int)(n); i++)
const int MOD = 1000000007

int main(){
    int N; cin >> N;
    vector<int> A(N);
    for(auto& x : A) cin >> x;

    ll ans = 0;
    int right = 0, sum = 0;
    rep(left, N) {
        while (right < N && (sum ^ A[right]) == (sum + A[right])) {
            sum += A[right];
            ++right;
        }
        ans += right - left;
        if(left == right) ++right;
        else sum -= A[left];
    }

    cout << ans << endl;
    return 0;
}