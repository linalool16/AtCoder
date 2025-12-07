# include <iostream>
# include <algorithm>
# include <vector>

using namespace std;
using ll = long long;

int main(){
    int N, L; cin >> N >> L;
    int d;
    vector<int> e(L, 0);
    e[0] = 1;

    if(L%3!=0) {
        cout << 0 << endl;
        return 0;
    }

    int sum=0;
    for(int i=0; i<N-1; ++i) {
        cin >> d;
        sum += d;
        sum %= L;
        e[sum]++;
    }

    int a = L/3;
    ll ans = 0;
    for(int i=0; i<a; ++i) ans += 1LL * e[i] * e[i+a] * e[i+2*a];
    cout << ans << endl;
    return 0;
}