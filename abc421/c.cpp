# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    int n;
    string s;
    cin >> n >> s;
    vector<ll> x;
    for(int i=0; i<2*n; ++i) {
        if(s[i]=='A') x.push_back(i);
    }

    ll ansa=0, ansb=0;
    for(int i=0; i<n; ++i) {
        ansa += abs(x[i]-2*i);
        ansb += abs(x[i]-2*i-1);
    }
    cout << min(ansa, ansb) << endl;
    return 0;
}