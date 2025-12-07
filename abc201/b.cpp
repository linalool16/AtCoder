# include <iostream>
# include <string>
# include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int N;
    vector<string> S(N);
    vector<int> T(N);
    pair<int, string> top, sec;
    top = sec = {0,""};

    cin >> N;
    for (int i=0; i<N; i++) {
        cin >> S[i] >> T[i];
        auto p = make_pair(T[i],S[i]);
        if(top < p) {
            sec = top;
            top = p;
        } else if(sec < p) {
            sec = p;
        }
    }

    cout << sec.second << endl;
    
    return 0;
}