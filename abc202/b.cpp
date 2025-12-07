# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    string S; cin >> S;
    reverse(S.begin(), S.end());


    for (const auto c : S) {
        if(c == '6') cout << '9';
        else if(c == '9') cout << '6';
        else cout << c;
    }
    cout << endl;
    
    return 0;
}