# include <iostream>
# include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n, m;
    ll tmp = 1, ans = 0;

    cin >> n >> m;

    for (int i=0; i<=m; i++) {
        ans += tmp;
        if (ans > 1000000000) {
            cout << "inf" << endl;
            return 0;
        }
        tmp *= n;
    }

    cout << ans << endl;
    
    return 0;
}