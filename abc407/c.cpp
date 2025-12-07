# include <iostream>
# include <string>
# include <algorithm>
# include <queue>
# include <deque>

using namespace std;
using ll = long long;

int ad(int x, int y) {
    if(x - y < 0) return x - y + 10;
    else return x - y;
}

int main(){
    string S;
    cin >> S;

    deque<int> dp;
    for(int i=0; i<S.length(); i++) dp.push_back((int)(S[i] - '0'));

    int ans = 0;
    int ret = 0;
    while(!dp.empty()) {
        if(ad(dp.back(),ret) > 0) {
            int last = ad(dp.back(),ret);
            ret += last;
            if(ret > 9) ret -= 10;
            ans += last;
        }
        if(ad(dp.back(),ret) == 0) {
            ans++;
            dp.pop_back();
        }
    }

   cout << ans << endl;

    return 0;
}