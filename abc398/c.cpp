# include <iostream>
# include <string>
# include <map>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    map<int, vector<int>> mp;
    for(int i=0; i<n; ++i) {
        int a; cin >> a;
        mp[a].push_back(i);
    }

    for(auto it = mp.rbegin(); it != mp.rend(); ++it) {
        auto& [key,indices] = *it;
         if(indices.size() == 1) {
            cout << indices[0] + 1 << endl;
            return 0;
        }
    }

    cout << -1 << endl;
    return 0;
}