# include <iostream>
# include <vector>
# include <set>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    int n, k; cin >> n >> k;
    vector<int> a(n+1);
//    if(n<k) cout << "1" << endl;
//    else {
        int sum = k;
        for(int i=0; i<k; ++i) a[i] = 1;
        for(int i=k; i<n+1; ++i) {
            a[i] = sum;
            sum += (a[i] - a[i-k]);
            sum %= 1000000000;
        }
        cout << a[n] << endl;
//    }

    return 0;
}