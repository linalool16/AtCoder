# include <iostream>
# include <vector>
using namespace std;
using ll = long long;

ll revnum(ll x) {
    ll rev = 0;
    while(x>0) {
        rev *= 10;
        rev += x%10;
        x /= 10;
    }
    return rev;
}

int main(){
    vector<ll> a(10);
    cin >> a[0] >> a[1];
    for(int i=2; i<10; ++i) {
        a[i] = revnum(a[i-1]+a[i-2]);
    }
    cout << a[9] << endl;
    return 0;
}