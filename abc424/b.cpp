# include <iostream>
# include <vector>

using namespace std;
using ll = long long;

int main(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> cnt(n, 0);
    vector<int> ans;

    for(int i=0; i<k; ++i) {
        int a, b;
        cin >> a >> b;
        cnt[a-1]++;
        if(cnt[a-1]==m) ans.push_back(a);
    }
    int siz=ans.size();
    for(int i=0; i<siz; ++i) {
        cout << ans[i];
        if(i<(siz-1)) cout << " ";
        else cout << endl;
    }
    return 0;
}