# include <iostream>
# include <string>

using namespace std;
using ll = long long;

int main(){
    string S; cin >> S;
    for(int i=0; i<S.length(); ++i) {
        if((char)S[i]>='A' && (char)S[i]<='Z') cout << S[i];
    }
    cout << endl;
    return 0;
}