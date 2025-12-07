# include <iostream>
# include <vector>

using namespace std;
#define rep(i, n) for(int i=0; i<(int)(n); i++)

int main(){
    int T, N; cin >> T >> N;
    vector<int> a(N);
    rep(i, N) cin >> a[i];

    int M; cin >> M;
    vector<int> b(M);
    rep(i, M) cin >> b[i];

    int now = 0;
    rep(i, N) {
        if(a[i] <= b[now] && b[now] <= a[i]+T) now++;
        if(now == M) {
            cout << "yes" << endl;
            return 0;
        }
    }
    cout << "no" << endl;

    return 0;
}