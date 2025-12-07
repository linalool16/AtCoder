# include <iostream>
# include <string>
# include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int INF = 1<<29;

template<class T> void chmax(T& a, T b) { if (a < b) a = b; }

int main(){
    int H, W; cin >> H >> W;
    vector<string> S(H);
    for(int i=0; i<H; i++) cin >> S[i];

    vector<vector<int>> dp(H, vector<int>(W, -INF));
    dp[H-1][W-1] = 0;

    for(int i=H-1; i>=0; i--) {
        for(int j=W-1; j>=0; j--){
            if(i+1<H) {
                chmax(dp[i][j], -dp[i+1][j] + (S[i+1][j] == '+' ? 1: -1));
            }
            if(j+1<W) {
                chmax(dp[i][j], -dp[i][j+1] + (S[i][j+1] == '+' ? 1: -1));
            }
        }
    }

    if(dp[0][0] > 0) cout << "Takahashi" << endl;
    else if(dp[0][0] < 0) cout << "Aoki" << endl;
    else cout << "Draw" << endl;
    
    return 0;
}