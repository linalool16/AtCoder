# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>
# include <vector>
# include <cstdlib>
# include <iomanip>


using namespace std;

int main(){
    int X, Y;
    double ans=0;
    cin >> X >> Y;
    for(int i=0; i<6; i++) {
        for(int j=0; j<6; j++) {
            if(X <= i+j+2 || Y <= abs(i-j)) ans++;
        }
    }

    ans /= 36;
    cout << fixed << setprecision(10) << ans << endl;

    return 0;
}