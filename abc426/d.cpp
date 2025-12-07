# include <iostream>
# include <vector>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int T; cin >> T;
    while(T--) {
        int n;
        string s;
        cin >> n >> s;
        vector<int> a, b;

        int cnt=1;
        for(int i=0; i<n-1; ++i) {
            if(s[i]==s[i+1]) cnt++;
            else {
                a.push_back(cnt);
                cnt = 1;
            }
        }
        int len = a.size();
        for(int i=len-1; i>=1; --i) {
            b.push_back(a[len-1]-a[i-1]);
        }
        b.push_back(a[len-1]);

        int ans = 1e9;
        for(int i=0; i<len; ++i) {
            if(a[i]+b[len-i-1]<ans) ans = a[i]+b[len-i-1];
        }
        cout << ans << endl;

    }
    return 0;
}

// 1 2 4 5
// 5 4 3 1

// 2  4  5  6 10 12 13 14 15
//15 13 11 10  9  5  3  2  1