# include <iostream>
# include <vector>

using namespace std;
#define rep(i, n) for(int i=0; i<(int)(n); i++)

int main(){
    int N; cin >> N;
    vector<vector<int> > D(N, vector<int>(N));
    rep(i, N) rep(j, N) cin >> D[i][j];

    vector<vector<int> > S(N+1, vector<int>(N+1, 0));
    rep(i, N) rep(j, N) S[i+1][j+1] = S[i][j+1] + S[i+1][j] - S[i][j] + D[i][j];

    vector<int> val(N*N+1, 0);
    for(int x1=0; x1<N; x1++) {
        for(int x2=x1+1; x2<=N; x2++) {
            for(int y1=0; y1<N; y1++) {
                for(int y2=y1+1; y2<=N; y2++) {
                    int area = (x2-x1) * (y2-y1);
                    int sum = S[x2][y2] - S[x1][y2] - S[x2][y1] + S[x1][y1];
                    val[area] = max(val[area], sum);
                }
            }
        }
    }

    for(int v=0; v<N*N; v++) val[v+1] = max(val[v+1], val[v]);

    int Q, P;
    cin >> Q;
    rep(i, Q) {
        cin >> P;
        cout << val[P] << endl;
    }

    return 0;
}