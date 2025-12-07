# include <iostream>
# include <vector>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<int> l(n);
    for(auto &x : l) cin >> x;
    int left=0, right=0;
    for(int i=0; i<n; ++i) {
        if(l[i]==1) {
            left=i;
            break;
        }
    }
    for(int i=n-1; i>=0; --i) {
        if(l[i]==1) {
            right=i;
            break;
        }
    }
    cout << right - left << endl;
    return 0;
}