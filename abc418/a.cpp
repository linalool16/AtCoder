# include <iostream>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int n; string s;
    cin >> n >> s;
    if(s.length()>=3 && s.substr(s.length()-3, 3)=="tea") cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}