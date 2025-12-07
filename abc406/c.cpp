# include <iostream>
# include <vector>
# include <utility>

using namespace std;
using ll = long long;

int main(){
    int N; cin >> N;
    vector<int> p(N);
    vector<pair<char, ll>> v;
    for(auto &a : p) cin >> a;
    for(int i=0; i<N-1; i++) {
        if(p[i] < p[i+1]) {
            if(v.empty() || v.back().first == '>') v.push_back({'<', 1});
            else v.back().second++;
        } else {
            if(v.empty() || v.back().first == '<') v.push_back({'>', 1});
            else v.back().second++;
        }
    }

    ll ans = 0;
    for(int i=1; i<v.size()-1; i++) {
        if(v[i].first=='>') ans += v[i-1].second * v[i+1].second;
    }

    cout << ans << endl;


    return 0;
}