# include <iostream>
# include <string>
# include <vector>
# include <queue>
# include <utility>

using namespace std;
using ll = long long;

int main(){
    int Q; cin >> Q;

    queue<pair<ll, ll> > que;
    for(int k=0; k<Q; ++k) {
        int z; cin >> z;
        if(z==1) {
            ll c, x; cin >> c >> x;
            que.push({c, x});
        } else if(z==2) {
            ll k; cin >>k;
            ll sum=0;
            while(k>que.front().first) {
                sum += que.front().first * que.front().second;
                k -= que.front().first;
                que.pop();
            }
            sum += k * que.front().second;
            que.front().first -= k;
            cout << sum << endl;
        }
    }



    return 0;
}