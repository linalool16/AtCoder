# include <iostream>
# include <string>
# include <vector>

using namespace std;

int N;
vector<string> S, T;

void rotate_r() {
    vector<string> R(N);
    copy(S.begin(), S.end(), R.begin());
    for(int i=0; i<N; ++i) for(int j=0; j<N; ++j) S[i][j] = R[N-j-1][i];
}

int main(){
    cin >> N;
    S.resize(N); T.resize(N);
    for(int i=0; i<N; ++i) cin >> S[i];
    for(int i=0; i<N; ++i) cin >> T[i];

    int ans = 10001;
    int sum = 0;
    for(int i=0; i<N; ++i) for(int j=0; j<N; ++j) if(S[i][j]!=T[i][j]) sum++;
    if(ans > sum) ans = sum;

    rotate_r(); sum = 1;
    for(int i=0; i<N; ++i) for(int j=0; j<N; ++j) if(S[i][j]!=T[i][j]) sum++;
    if(ans > sum) ans = sum;

    rotate_r(); sum = 2;
    for(int i=0; i<N; ++i) for(int j=0; j<N; ++j) if(S[i][j]!=T[i][j]) sum++;
    if(ans > sum) ans = sum;

    rotate_r();
    sum = 3;
    for(int i=0; i<N; ++i) for(int j=0; j<N; ++j) if(S[i][j]!=T[i][j]) sum++;
    if(ans > sum) ans = sum;

    cout << ans << endl;

    return 0;
}