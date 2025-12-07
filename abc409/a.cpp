# include <iostream>
# include <vector>
# include <string>

using namespace std;

int main(){
    int N; cin >> N;
    string A, T; cin >> A >> T;
    bool flag = false;
    for(int i=0; i<N; ++i) {
        if(A[i]=='o' && T[i]=='o') flag = true;
    }

    if(flag) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;

}