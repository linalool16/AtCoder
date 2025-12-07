# include <iostream>
# include <vector>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int h, w; cin >> h >> w;
    vector<string> s(h);
    for(int i=0; i<h; ++i) cin >> s[i];
    bool flag = true;

    for(int i=0; i<h; ++i) {
        for(int j=0; j<w; ++j) {
            if(s[i][j]=='#') {
                int cnt = 0;
                if(i!=0) if(s[i-1][j]=='#') cnt++;
                if(i!=h-1) if(s[i+1][j]=='#') cnt++;
                if(j!=0) if(s[i][j-1]=='#') cnt++;
                if(j!=w-1) if(s[i][j+1]=='#') cnt++;
                if(cnt!=2 && cnt!=4) flag = false;
            }
        }
    }

    if(flag) cout << "Yes" << endl;
    else cout << "No" << endl;
    
    return 0;
}