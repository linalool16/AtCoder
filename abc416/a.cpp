# include <iostream>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int n, l, r;
    string s;
    cin >> n >> l >> r >> s;
    bool flag = true;
    for(int i=l-1; i<=r-1; ++i) {
        if(s[i]!= 'o') flag = false;
    }
    if(flag) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}