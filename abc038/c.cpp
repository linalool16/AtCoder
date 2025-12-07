# include <iostream>
# include <vector>

using namespace std;
using ll = long long;
#define rep(i, n) for(int i=0; i<(int)(n); i++)

int main(){
    int N; cin >> N;
    vector<int> A(N);
    for(auto& x : A) cin >> x;

    ll ans = 0;
    int right = 1;
    for (int left = 0; left < N; ++left) {
        while (right < N && (right <= left || A[right-1] < A[right])) ++right;
        ans += right - left;
        if(left == right) ++right;
    }

    cout << ans << endl;
    return 0;
}