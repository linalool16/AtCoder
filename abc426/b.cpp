# include <iostream>
# include <string>
# include <map>

using namespace std;

int main(){
    string s; cin >> s;
    map<char, int> mp;
    for(auto &x:s) mp[x]++;
    for(auto &x:mp) {
        if(x.second==1) cout << x.first << endl;
    }
    return 0;
}