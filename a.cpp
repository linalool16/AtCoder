# include <iostream>
# include <string>

using namespace std;

int main(){
    string s;
    cin >> s;
    int len = s.length();
    for(int i=0; i<len/2; ++i) cout << s[i];
    for(int i=len/2+1; i<len; ++i) cout << s[i];
    cout << endl;
    

    return 0;
}