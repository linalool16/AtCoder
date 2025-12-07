# include <iostream>
# include <vector>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int n, m; cin >> n >> m;
    vector<string> s(n);
    for(int i=0; i<n; ++i) cin >> s[i];
    vector<int> value(n, 0);
    for(int i=0; i<m; ++i) {
        int x=0, y=0;
        for(int j=0; j<n; ++j) {
            if(s[j][i]=='0') x++;
            else y++;
        }
        for(int j=0; j<n; ++j) {
            if(x==0 || y==0) {
                value[j]++;
            } else if(x<y) {
                if(s[j][i]=='0') value[j]++;
            } else if(s[j][i]=='1') {
                value[j]++;
            }
        }
    }
    int max_value = 0;
    for(int i=0; i<n; ++i) if(max_value<value[i]) max_value = value[i];

    bool sp = false;
    for(int i=0; i<n; ++i) {
        if(max_value==value[i]) {
            if(sp) cout << " ";
            cout << i+1;
            sp = true;
        }
    } cout << endl;
    return 0;
}