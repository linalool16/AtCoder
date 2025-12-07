# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>
# include <vector>
# include <cstdlib>
# include <iomanip>
# include <set>

using namespace std;

int main(){
    string S, T;
    cin >> S >> T;

    bool flag;

    for(int i=1; i<S.length(); ++i) {
        flag = false;
        if(S[i] >= 'A' && S[i] <= 'Z') {
            for(int j=0; j<T.length(); ++j) {
                if(S[i-1] == T[j]) flag = true;
            }
            if(!flag) {
                cout << "No" << endl;
                return 0;
            }
        }
    }

    cout << "Yes" << endl;

    return 0;
}