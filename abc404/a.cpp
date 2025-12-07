# include <iostream>
# include <string>
# include <vector>

using namespace std;

int main(){
    string S; cin >> S;
    for(char c='a'; c<='z'; ++c) {
        bool ok = true;
        for(int i=0; i<S.size(); ++i) if(S[i]==c) ok = false;
        if(ok) {
            cout << c << endl;
            break;
        }
    }
    
    return 0;
}