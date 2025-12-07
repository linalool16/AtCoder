# include <iostream>
# include <vector>
# include <string>
# include <map>

using namespace std;
using ll = long long;
#define rep(i, n) for(int i=0; i<(int)(n); i++)

int main(){
    int N; cin >> N;
    vector<ll> a(N);
    rep(i, N) cin >> a[i];

    vector<ll> s(N+1, 0);
    map<ll, ll> nums;

    rep(i, N) s[i+1] = s[i] + a[i];
    rep(i,N+1) nums[s[i]]++;

    ll res =0;
    for(auto it : nums) {
        ll num = it.second;
        res += num * (num-1) / 2;
    }

    cout << res << endl;
    return 0;
}