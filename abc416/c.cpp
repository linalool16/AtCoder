# include <iostream>
# include <string>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

int n, k, x;
vector<string> s;
vector<string> ans;

void dfs(string crr, int cnt) {
    if(cnt == k) {
        ans.push_back(crr);
        return;
    }
    for(int i=0; i<n; ++i) dfs(crr+s[i], cnt+1);
}

int main(){
    cin >> n >> k >> x;
    s.resize(n);
    for(int i=0; i<n; ++i) cin >> s[i];

    dfs("",0);
    sort(ans.begin(), ans.end());
    cout << ans[x-1] << endl;

    return 0;
}