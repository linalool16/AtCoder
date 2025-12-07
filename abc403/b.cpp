# include <iostream>
# include <string>
# include <vector>

using namespace std;

int main(){
    string T, U;
    cin >> T >> U;
    for(int i=0; i<T.length()-U.length()+1; ++i) {
        bool ok = true;
        for(int j=0; j<U.length(); ++j) {
            if(T[i+j]!=U[j] && T[i+j]!='?') ok = false;
        }
        if(ok) {
            cout << "Yes" << endl;
            return 0;
        }

    }
    cout << "No" << endl;
    return 0;
}