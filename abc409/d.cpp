#include <iostream>
#include <string>
using namespace std;

using ll = long long;

int main() {
    int T;
    cin >> T;
    for(int t=0; t<T; ++t) {
        int N; cin >> N;
        string S; cin >> S;

        int l=-1;
        for(int i=0; i<N-1; ++i) {
            if(S[i]>S[i+1]) {
                l=i;
                break;
            }
        }
        if(l==-1) {
            cout << S << endl;
            continue;
        }

        int r=l+1;
        while(r+1<N && S[r+1]<=S[l]) ++r;
        string rotated = S.substr(0,l) + S.substr(l+1,r-l) + S[l] + S.substr(r+1);
        cout << rotated << endl;
    }
    return 0;
}