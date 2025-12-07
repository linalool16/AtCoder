# include <iostream>
# include <vector>
# include <algorithm>
# include <queue>

using namespace std;
using ll = long long;

int main(){
    int n, r; cin >> n >> r;
    vector<int> l(n);
    for(int &x : l) cin >> x;
    int left=n, right=0;
    for(int i=0; i<n; ++i) {
        if(l[i]==0) {
            left=i;
            break;
        }
    }  
    for(int i=n-1; i>=0; --i) {
        if(l[i]==0) {
            right=i;
            break;
        }
    }

    ll ans=0;
    if(left <= r-1) {
        for(int i=left+1; i<r; ++i) if(l[i]==1) ans+=2;
    }
    if(right >= r) {
        for(int i=r; i<right; ++i) if(l[i]==1) ans+=2;
    }
    ans += count(l.begin(), l.end(), 0);;
    cout << ans << endl;
    return 0;
}