# include <iostream>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    int N, K;
    cin >> N >> K;
    ll A, ans = 1, MAX = 1;
    for(int i=0; i<K; ++i) MAX *= 10;
    MAX--;
    for(int i=0; i<N; i++) {
        cin >> A;
        if(ans > (MAX/A)) ans = 1;
        else ans *= A;
    }

    cout <<  ans << endl;

    return 0;
}