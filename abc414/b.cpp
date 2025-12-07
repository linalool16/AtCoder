# include <iostream>
# include <string>
# include <vector>
# include <set>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<char> c(n);
    vector<ll> l(n);
    ll len = 0;
    for(int i=0; i<n; ++i) {
        cin >> c[i] >> l[i];
        len += l[i];
        if(len>100) {
            cout << "Too Long" << endl;
            return 0;
        }
    }

    for(int i=0; i<n; ++i) {
        for(int j=0; j<l[i]; ++j) {
            cout << c[i];
        }
    }
    cout << endl;

    return 0;
}