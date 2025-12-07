# include <iostream>
# include <vector>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<bool> list(101, false);
    for(int i=0; i<n; ++i) {
        int a; cin >> a;
        list[a] = true;
    }
    int x; cin >> x;
    if(list[x]) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}