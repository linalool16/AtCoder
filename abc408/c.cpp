# include <iostream>
# include <string>
# include <algorithm>
# include <queue>
# include <deque>

using namespace std;
using ll = long long;

int main(){
    int N, M;
    cin >> N >> M;
    vector<int> A(N+2, 0), B(N+2);
    int L, R;
    for(int i=0; i<M; ++i) {
        cin >> L >> R;
        A[L]++; A[R+1]--;
    }

    B[0] = 0;
    int min = M;
    for(int i=1; i<=N; i++) {
        B[i] = B[i-1] + A[i];
        if(min > B[i]) min = B[i];

    }

    cout << min << endl;

    return 0;
}