# include <iostream>
# include <vector>
# include <algorithm>
# include <map>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    int min_r, max_r, min_c, max_c;
    for(int i=0; i<n; ++i) {
        int r, c;
        cin >> r >> c;
        if(i==0) {
            min_r=r;
            max_r=r;
            min_c=c;
            max_c=c;
        } else {
            if(r<min_r) min_r = r;
            if(r>max_r) max_r = r;
            if(c<min_c) min_c = c;
            if(c>max_c) max_c = c;
        }
    }
    int ans = (max_r-min_r+1) /2;
    if(ans <(max_c-min_c+1) /2) ans = (max_c-min_c+1) /2;
    cout << ans << endl;

    return 0;
}