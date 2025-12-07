# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>
# include <vector>
# include <cstdlib>
# include <iomanip>
# include <set>


using namespace std;

int main(){
    int N;
    cin >> N;
    vector<int> A(N);
    for(auto &n : A) cin >> n;
    set<int> S(A.begin(), A.end());
    vector<int> ans(S.begin(), S.end());
    sort(ans.begin(), ans.end());
    cout << ans.size() << endl;
    for(int i=0; i<ans.size(); ++i) cout << ans[i] << " \n"[i+1==ans.size()];

    return 0;
}