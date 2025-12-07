# include <iostream>
# include <vector>
# include <list>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int n, m; cin >> n >> m;
    vector<int> a(n);
    vector<int> b(m);
    for(int i=0; i<n; ++i) cin >> a[i];
    for(int i=0; i<m; ++i) cin >> b[i];
    sort(b.begin(), b.end());

    int itrb = 0;
    for(int i=0; i<n; ++i) {
        if(a[i] > b[itrb]) {
            while(a[i] > b[itrb] && itrb < m) itrb++;
        }
        if(a[i] == b[itrb]) {
            itrb++;
            continue;
        }
        cout << a[i];
        if(i<n-1) cout << " ";
    }
    cout << endl;

    return 0;
}