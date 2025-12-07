# include <iostream>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int n, a, b;
    string s;
    cin >> n >> a >> b >> s;
    for(int i=a; i<n-b; ++i) cout << s[i];
    cout << endl;
}